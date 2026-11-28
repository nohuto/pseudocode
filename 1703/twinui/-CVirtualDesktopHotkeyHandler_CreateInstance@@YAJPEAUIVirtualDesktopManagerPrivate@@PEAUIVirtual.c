/*
 * XREFs of ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB3C4
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHotkeyHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BB228 (--$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEA.c)
 *     ?InternalRelease@?$ComPtr@VTabletModePositionerHandoffContext@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB338 (-InternalRelease@-$ComPtr@VTabletModePositionerHandoffContext@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopHotkeyHandler_CreateInstance(
        IVirtualDesktopManagerPrivate *pDesktopManager,
        IVirtualDesktopSwitchAnimator *pSwitchAnimator,
        IVirtualDesktopLock *pLock,
        const _GUID *ppv,
        void **pDesktopManager_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  CVirtualDesktopHotkeyHandler *v10; // rcx
  CVirtualDesktopHotkeyHandler *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IVirtualDesktopManagerPrivate *arg1; // [rsp+40h] [rbp+20h] BYREF
  IVirtualDesktopSwitchAnimator *arg2; // [rsp+48h] [rbp+28h] BYREF
  IVirtualDesktopLock *arg3; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler> spThis; // [rsp+58h] [rbp+38h] BYREF

  arg3 = pLock;
  arg2 = pSwitchAnimator;
  arg1 = pDesktopManager;
  v5 = pDesktopManager_0;
  spThis.ptr_ = 0LL;
  *pDesktopManager_0 = 0LL;
  Microsoft::WRL::ComPtr<TabletModePositionerHandoffContext>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHotkeyHandler,CVirtualDesktopHotkeyHandler,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopLock * &>(
         &spThis.ptr_,
         (IVirtualDesktopWindowMoveManager **)&arg1,
         (IVirtualDesktopWindowMoveManager **)&arg2,
         (IVirtualDesktopWindowMoveManager **)&arg3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Cu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
      v6);
  }
  else
  {
    *v5 = 0LL;
    if ( InlineIsEqualGUID(&GUID_1a5fca39_f9fc_48e2_9a70_3cb48eb23175, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *v5 = spThis.ptr_;
      ptr->AddRef(ptr);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v8, v8) )
    {
      v10 = spThis.ptr_;
      v7 = 0;
      *v5 = spThis.ptr_;
      v10->AddRef(v10);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6Du,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
        v7);
  }
  Microsoft::WRL::ComPtr<TabletModePositionerHandoffContext>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
