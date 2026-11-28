/*
 * XREFs of ?_OnSFVMDelayWindowCreate@CControlPanelCategoryViewCallback@@AEAAJKPEAUHWND__@@@Z @ 0x180151224
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x1801512D0 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryViewCallback::_OnSFVMDelayWindowCreate(
        CControlPanelCategoryViewCallback *this,
        __int64 a2,
        HWND a3)
{
  IUnknown *v3; // rcx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this + 5);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v3,
         (const GUID *const)&SID_SExplorerFrame,
         &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
         &ppvOut) >= 0 )
    IUnknown_Exec(ppvOut, &CGID_NavBand, 12LL, 0LL, 0LL, 0LL);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}
