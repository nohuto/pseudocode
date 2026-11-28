/*
 * XREFs of ?_OnSFVMDelayWindowCreate@CControlPanelCategoryViewCallback@@AEAAJKPEAUHWND__@@@Z @ 0x180137894
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x180137930 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
         &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
         &ppvOut) >= 0 )
    IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL, 0LL, 0LL, 0LL);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}
