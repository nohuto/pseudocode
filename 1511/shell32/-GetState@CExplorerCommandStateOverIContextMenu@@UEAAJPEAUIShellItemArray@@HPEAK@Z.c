/*
 * XREFs of ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180309740
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18030AA7C (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x18030B380 (CreateDataObjectFromShellItemArray.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804F2EB8 (GetMenuIndexForCanonicalVerb.c)
 *     IShellExtInit_Initialize @ 0x1804F31CC (IShellExtInit_Initialize.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu::GetState(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT IsHandlerAvailable; // ebx
  __int64 v8; // rdx
  HMENU PopupMenu; // rsi
  UINT MenuIndexForCanonicalVerb; // edi
  bool v12; // [rsp+30h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-39h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-29h] BYREF

  *a4 = 1;
  if ( !*((_DWORD *)this + 24) )
    return (unsigned int)-2147418113;
  IsHandlerAvailable = CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
                         (CExplorerCommandStateOverIContextMenu *)((char *)this - 16),
                         a2,
                         &v12);
  if ( IsHandlerAvailable >= 0 && v12 )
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
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
      return (unsigned int)IsHandlerAvailable;
    }
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    v14[0] = 0LL;
    IsHandlerAvailable = CreateDataObjectFromShellItemArray(a2, v8, v14);
    if ( IsHandlerAvailable < 0
      || (IsHandlerAvailable = IShellExtInit_Initialize(punk, 0LL, v14[0], 0LL), IsHandlerAvailable < 0)
      || (PopupMenu = CreatePopupMenu()) == 0LL
      && (IsHandlerAvailable = ResultFromKnownLastError(), IsHandlerAvailable < 0) )
    {
LABEL_18:
      IUnknown_SetSite(punk, 0LL);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v14);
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
      if ( !*((_QWORD *)this + 11) )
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
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (CDefFolderMenu *)punk);
      if ( MenuIndexForCanonicalVerb != -1 )
        goto LABEL_14;
    }
LABEL_17:
    DestroyMenu(PopupMenu);
    goto LABEL_18;
  }
  return (unsigned int)IsHandlerAvailable;
}
