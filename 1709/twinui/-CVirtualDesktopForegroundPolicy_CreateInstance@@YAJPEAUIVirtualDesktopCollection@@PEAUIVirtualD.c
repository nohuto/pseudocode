/*
 * XREFs of ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ACAD8
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopForegroundPolicy@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Z @ 0x1800ACB90 (--$MakeAndInitialize@VCVirtualDesktopForegroundPolicy@@V1@AEAPEAUIVirtualDesktopCollection@@AEAP.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACC2C (-InternalRelease@-$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopForegroundPolicy_CreateInstance(
        IVirtualDesktopCollection *pDesktopCollection,
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopDefaultForegroundHandler *pDefaultForegroundHandler,
        const _GUID *ppv,
        void **pDesktopCollection_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  CVirtualDesktopForegroundPolicy *v9; // rcx
  CVirtualDesktopForegroundPolicy *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IVirtualDesktopCollection *v13; // [rsp+40h] [rbp+20h] BYREF
  IVirtualDesktopVisibilityPolicy *v14; // [rsp+48h] [rbp+28h] BYREF
  IVirtualDesktopDefaultForegroundHandler *v15; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy> spThis; // [rsp+58h] [rbp+38h] BYREF

  v15 = pDefaultForegroundHandler;
  v14 = pVisibilityPolicy;
  v13 = pDesktopCollection;
  v5 = pDesktopCollection_0;
  spThis.ptr_ = 0LL;
  *pDesktopCollection_0 = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopForegroundPolicy,CVirtualDesktopForegroundPolicy,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopDefaultForegroundHandler * &>(
         &spThis.ptr_,
         &v13,
         &v14,
         &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD8u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v6);
  }
  else
  {
    *v5 = 0LL;
    if ( InlineIsEqualGUID(&GUID_f1ff9fd4_66ef_4962_be4f_5bb471763fc4, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *v5 = spThis.ptr_;
      ptr->AddRef(ptr);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v8, v8) )
    {
      v9 = spThis.ptr_;
      v7 = 0;
      *v5 = spThis.ptr_;
      v9->AddRef(v9);
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xD9u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
        v7);
  }
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
