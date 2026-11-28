/*
 * XREFs of ?SetWindowPosition@CWin32ApplicationView@@AEAAJPEAUHWND__@@UtagWINDOWPLACEMENT@@@Z @ 0x18006013C
 * Callers:
 *     ?SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x180060330 (-SetPosition@CWin32ApplicationView@@UEAAJPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ?GetPrivilegedTabletModeOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedTabletModeOperations@@@WRL@Microsoft@@XZ @ 0x180061428 (-GetPrivilegedTabletModeOperations@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIPrivilege.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::SetWindowPosition(
        CWin32ApplicationView *this,
        HWND a2,
        struct tagWINDOWPLACEMENT *a3)
{
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int v8; // ebx
  _QWORD *PrivilegedTabletModeOperations; // rax
  int v10; // ebx
  _BYTE v11[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = -2LL;
  if ( SetWindowPlacement(a2, a3) )
    return 0LL;
  if ( GetLastError() != 5 )
  {
    v6 = 861LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
             v5);
  }
  if ( a3->showCmd == 1 )
    goto LABEL_9;
  if ( a3->showCmd != 3 )
  {
    if ( a3->showCmd != 4 && a3->showCmd != 9 )
    {
      v6 = 855LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
               v5);
    }
LABEL_9:
    v8 = 4;
    goto LABEL_10;
  }
  v8 = 1;
LABEL_10:
  PrivilegedTabletModeOperations = (_QWORD *)ApplicationViewManagement::CGlobals::GetPrivilegedTabletModeOperations(v11);
  v10 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, _QWORD))(*(_QWORD *)*PrivilegedTabletModeOperations + 32LL))(
          *PrivilegedTabletModeOperations,
          a2,
          v8,
          0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x353,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)(unsigned int)v10,
    0);
  return (unsigned int)v10;
}
