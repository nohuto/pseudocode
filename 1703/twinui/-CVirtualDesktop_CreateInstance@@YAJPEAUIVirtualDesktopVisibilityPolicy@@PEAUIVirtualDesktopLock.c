/*
 * XREFs of ?CVirtualDesktop_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BAD54
 * Callers:
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BACF0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E0C (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCVirtualDesktop@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktop@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BAE0C (--$MakeAndInitialize@VCVirtualDesktop@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtua.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop_CreateInstance(
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopLock *pLock,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv)
{
  HRESULT v6; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v8; // rcx
  CVirtualDesktop *ptr; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  IVirtualDesktopVisibilityPolicy *arg1; // [rsp+50h] [rbp+8h] BYREF
  IVirtualDesktopLock *arg2; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktop> spThis; // [rsp+68h] [rbp+20h] BYREF

  arg2 = pLock;
  arg1 = pVisibilityPolicy;
  *ppv = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktop,CVirtualDesktop,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
         &spThis.ptr_,
         &arg1,
         &arg2);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x54u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      v6);
    goto LABEL_8;
  }
  *ppv = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *ppv = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4) )
    {
      *ppv = (Microsoft::WRL::FtmBase *)spThis.ptr_;
      CanCastTo = 0;
LABEL_5:
      (*ppv)->AddRef(*ppv);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                  riid,
                  ppv);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x55u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      CanCastTo);
LABEL_8:
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(&spThis);
  return (unsigned int)CanCastTo;
}
