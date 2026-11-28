/*
 * XREFs of ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802703C0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1800EA298 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1800EAB50 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall COpenControlPanel::AdjustIDListToAllItemsView(
        COpenControlPanel *this,
        const ITEMIDLIST *a2,
        LPITEMIDLIST *a3)
{
  int ControlPanelPath; // ebx
  struct IBindCtx *v6; // r8
  wchar_t *v7; // rsi
  wchar_t *v8; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellFolder *ppv; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t String[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v15[264]; // [rsp+470h] [rbp+370h] BYREF

  *a3 = 0LL;
  ControlPanelPath = 0;
  if ( !(unsigned int)CPL_GetPreferredView() )
  {
    ControlPanelPath = SHBindToFolderIDListParentEx(
                         0LL,
                         a2,
                         0LL,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         (void **)&ppv,
                         &ppidlLast);
    if ( ControlPanelPath >= 0 )
    {
      LODWORD(Context) = 0;
      _GetAttributesFromFolderAndIDList(ppv, ppidlLast, v6, 671088640, (unsigned int *)&Context);
      if ( (_DWORD)Context )
      {
        ControlPanelPath = DisplayNameOfW(
                             (CControlPanelCategoryFolder *)ppv,
                             (const struct _ITEMID_CHILD *)ppidlLast,
                             0x8000LL,
                             String,
                             0x104u);
        if ( ControlPanelPath >= 0 )
        {
          ControlPanelPath = CPL_GetControlPanelPath(CPVIEW_CATEGORY, v15);
          if ( ControlPanelPath >= 0 )
          {
            Context = 0LL;
            v7 = wcstok_s(String, L"\\", &Context);
            v8 = wcstok_s(0LL, L"\\", &Context);
            if ( _wtoi(v8) > 0 )
            {
              ControlPanelPath = StringCchPrintfW(pszName, 260LL, L"%s\\%d\\%s", v7, 0LL, Context);
              if ( ControlPanelPath >= 0 )
                return (unsigned int)SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)ControlPanelPath;
}
