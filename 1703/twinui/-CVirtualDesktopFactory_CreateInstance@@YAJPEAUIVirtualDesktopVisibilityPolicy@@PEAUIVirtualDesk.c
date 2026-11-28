/*
 * XREFs of ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BAB44
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180076848 (-InternalRelease@-$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopFactory@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopFactory@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BABF8 (--$MakeAndInitialize@VCVirtualDesktopFactory@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAU.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopFactory_CreateInstance(
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopLock *pLock,
        const _GUID *ppv,
        CVirtualDesktopFactory **a4)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  const _GUID *v7; // rcx
  CVirtualDesktopFactory *v8; // rcx
  CVirtualDesktopFactory *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IVirtualDesktopVisibilityPolicy *arg1; // [rsp+30h] [rbp+8h] BYREF
  IVirtualDesktopLock *arg2; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktopFactory> spThis; // [rsp+40h] [rbp+18h] BYREF

  arg2 = pLock;
  arg1 = pVisibilityPolicy;
  *a4 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&spThis);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopFactory,CVirtualDesktopFactory,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
         &spThis.ptr_,
         &arg1,
         &arg2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x35u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopfactory.cpp",
      v5);
  }
  else
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(&GUID_b9578153_6356_4d4e_9572_ef7ded404181, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *a4 = spThis.ptr_;
      ptr->AddRef(ptr);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v7, v7) )
    {
      v8 = spThis.ptr_;
      v6 = 0;
      *a4 = spThis.ptr_;
      v8->AddRef(v8);
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x36u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopfactory.cpp",
        v6);
  }
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&spThis);
  return (unsigned int)v6;
}
