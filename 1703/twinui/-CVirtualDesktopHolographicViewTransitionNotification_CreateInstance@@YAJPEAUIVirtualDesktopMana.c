/*
 * XREFs of ?CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA898
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180078EF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E0C (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopHolographicViewTransitionNotification@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHolographicViewTransitionNotification@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BA978 (--$MakeAndInitialize@VCVirtualDesktopHolographicViewTransitionNotification@@V1@AEAPEAUIVirtualDe.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopHolographicViewTransitionNotification_CreateInstance(
        IVirtualDesktopManagerPrivate *pDesktopManager,
        IVirtualDesktopLock *pLock,
        const _GUID *ppv,
        Microsoft::WRL::FtmBase **a4)
{
  HRESULT v5; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v7; // rcx
  const _GUID *v8; // r9
  const _GUID *v9; // rdx
  CVirtualDesktopHolographicViewTransitionNotification *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IVirtualDesktopManagerPrivate *arg1; // [rsp+30h] [rbp+8h] BYREF
  IVirtualDesktopLock *arg2; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktopHolographicViewTransitionNotification> spThis; // [rsp+40h] [rbp+18h] BYREF

  arg2 = pLock;
  arg1 = pDesktopManager;
  *a4 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&spThis);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHolographicViewTransitionNotification,CVirtualDesktopHolographicViewTransitionNotification,IVirtualDesktopManagerPrivate * &,IVirtualDesktopLock * &>(
         &spThis.ptr_,
         &arg1,
         &arg2);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopholographicviewtransitionnotification.cpp",
      v5);
    goto LABEL_7;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_76bb2cfb_c246_41ec_b9c3_671e5347cf51, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *a4 = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, v8) )
    {
      CanCastTo = 0;
      *a4 = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                    v9,
                    a4);
      if ( CanCastTo < 0 )
        goto LABEL_5;
    }
    (*a4)->AddRef(*a4);
  }
LABEL_5:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Cu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopholographicviewtransitionnotification.cpp",
      CanCastTo);
LABEL_7:
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&spThis);
  return (unsigned int)CanCastTo;
}
