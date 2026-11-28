/*
 * XREFs of ?CVirtualDesktop_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006EF5C
 * Callers:
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180071600 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021148 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktop@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktop@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006E05C (--$MakeAndInitialize@VCVirtualDesktop@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtua.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop_CreateInstance(
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopLock *pLock,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  CVirtualDesktop *ptr; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  IVirtualDesktopVisibilityPolicy *v12; // [rsp+50h] [rbp+8h] BYREF
  IVirtualDesktopLock *v13; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktop> spThis; // [rsp+68h] [rbp+20h] BYREF

  v13 = pLock;
  v12 = pVisibilityPolicy;
  *ppv = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktop,CVirtualDesktop,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
         &spThis.ptr_,
         &v12,
         (IVirtualDesktopWindowMoveManager **)&v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x54u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      v6);
  }
  else
  {
    *ppv = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *ppv = (Microsoft::WRL::FtmBase *)spThis.ptr_;
      ptr->AddRef(ptr);
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4) )
      {
        *ppv = (Microsoft::WRL::FtmBase *)spThis.ptr_;
        v7 = 0;
      }
      else
      {
        v7 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                    &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                    riid,
                    ppv) >= 0 )
          v7 = 0;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x55u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
            v7);
          goto LABEL_6;
        }
      }
      (*ppv)->AddRef(*ppv);
    }
  }
LABEL_6:
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
