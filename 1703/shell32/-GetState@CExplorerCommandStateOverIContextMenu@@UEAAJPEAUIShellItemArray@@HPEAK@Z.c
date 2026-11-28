/*
 * XREFs of ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180019090
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180019030 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801C3674 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801FC69C (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x1802BA744 (CreateDataObjectFromShellItemArray.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::GetState(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT IsHandlerAvailable; // ebx
  __int64 v9; // rdx
  HMENU PopupMenu; // rdi
  const unsigned __int16 *v11; // r9
  UINT MenuIndexForCanonicalVerb; // esi
  bool v13; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  struct IDataObject *v15[2]; // [rsp+50h] [rbp-39h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-29h] BYREF

  *a4 = 1;
  IsHandlerAvailable = *((_DWORD *)this + 24) == 0 ? 0x8000FFFF : 0;
  if ( *((_DWORD *)this + 24) )
  {
    IsHandlerAvailable = CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
                           (CExplorerCommandStateOverIContextMenu *)((char *)this - 16),
                           a2,
                           &v13);
    if ( IsHandlerAvailable >= 0 && v13 )
    {
      punk = 0LL;
      IsHandlerAvailable = SHCoCreateInstance(
                             0LL,
                             (const CLSID *)((char *)this + 72),
                             0LL,
                             &GUID_000214e4_0000_0000_c000_000000000046,
                             (void **)&punk);
      if ( IsHandlerAvailable < 0 )
      {
LABEL_19:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
        return (unsigned int)IsHandlerAvailable;
      }
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
      v15[0] = 0LL;
      IsHandlerAvailable = CreateDataObjectFromShellItemArray(a2, v9, v15);
      if ( IsHandlerAvailable < 0
        || (IsHandlerAvailable = IShellExtInit_Initialize(punk, 0LL, v15[0], 0LL), IsHandlerAvailable < 0)
        || (PopupMenu = CreatePopupMenu()) == 0LL
        && (IsHandlerAvailable = ResultFromKnownLastError(), IsHandlerAvailable < 0) )
      {
LABEL_18:
        IUnknown_SetSite(punk, 0LL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v15);
        goto LABEL_19;
      }
      IsHandlerAvailable = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                             punk,
                             PopupMenu,
                             0LL,
                             1LL,
                             0x7FFF,
                             256);
      if ( IsHandlerAvailable >= 0 )
      {
        v11 = (const unsigned __int16 *)*((_QWORD *)this + 11);
        if ( !v11 )
        {
          MenuIndexForCanonicalVerb = 0;
LABEL_14:
          memset_0(&mii, 0, sizeof(mii));
          mii.cbSize = 80;
          mii.fMask = 1;
          if ( GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii) && (mii.fState & 3) == 0 )
            *a4 = 0;
          goto LABEL_17;
        }
        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (struct IContextMenu *)punk, 1u, v11);
        if ( MenuIndexForCanonicalVerb != -1 )
          goto LABEL_14;
      }
LABEL_17:
      DestroyMenu(PopupMenu);
      goto LABEL_18;
    }
  }
  return (unsigned int)IsHandlerAvailable;
}
