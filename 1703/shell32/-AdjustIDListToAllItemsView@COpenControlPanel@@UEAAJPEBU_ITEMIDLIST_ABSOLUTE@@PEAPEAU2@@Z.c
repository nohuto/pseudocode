/*
 * XREFs of ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180273D60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1801008B8 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18010119C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
  struct IShellFolder *ppv; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t String[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v14[264]; // [rsp+460h] [rbp+360h] BYREF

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
      if ( (unsigned int)SHGetAttributesWithBindCtx(ppv, ppidlLast, v6, 671088640) )
      {
        ControlPanelPath = DisplayNameOfW(
                             (CControlPanelCategoryFolder *)ppv,
                             (const struct _ITEMID_CHILD *)ppidlLast,
                             0x8000LL,
                             String,
                             0x104u);
        if ( ControlPanelPath >= 0 )
        {
          ControlPanelPath = CPL_GetControlPanelPath(CPVIEW_CATEGORY, v14);
          if ( ControlPanelPath >= 0 )
          {
            ppidlLast = 0LL;
            v7 = wcstok_s(String, L"\\", (wchar_t **)&ppidlLast);
            v8 = wcstok_s(0LL, L"\\", (wchar_t **)&ppidlLast);
            if ( _wtoi(v8) > 0 )
            {
              ControlPanelPath = StringCchPrintfW(pszName, 260LL, L"%s\\%d\\%s", v7, 0LL, ppidlLast);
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
