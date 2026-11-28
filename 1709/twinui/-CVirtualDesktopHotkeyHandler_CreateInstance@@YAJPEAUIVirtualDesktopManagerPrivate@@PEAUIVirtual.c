/*
 * XREFs of ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F834
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F7A4 (-InternalRelease@-$ComPtr@VCVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHotkeyHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006F8EC (--$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  IVirtualDesktopManagerPrivate *v13; // [rsp+40h] [rbp+20h] BYREF
  IVirtualDesktopSwitchAnimator *v14; // [rsp+48h] [rbp+28h] BYREF
  IVirtualDesktopLock *v15; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler> spThis; // [rsp+58h] [rbp+38h] BYREF

  v15 = pLock;
  v14 = pSwitchAnimator;
  v13 = pDesktopManager;
  v5 = pDesktopManager_0;
  spThis.ptr_ = 0LL;
  *pDesktopManager_0 = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHotkeyHandler,CVirtualDesktopHotkeyHandler,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopLock * &>(
         &spThis.ptr_,
         &v13,
         &v14,
         &v15);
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
  Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
