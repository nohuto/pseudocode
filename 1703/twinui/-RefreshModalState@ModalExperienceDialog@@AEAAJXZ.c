/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180305C54
 * Callers:
 *     _lambda_dc95fb1458020b0fa316c01dfe6c8c73_::operator() @ 0x180301EE8 (_lambda_dc95fb1458020b0fa316c01dfe6c8c73_--operator().c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1803055FC (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x1803057CC (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18030619C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_d44d12f854edefc08847aa02847f99a0__&___ptr64_ @ 0x1802FF5B0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_d44d12f854edefc08847aa02847f99a0__-___ptr64.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180303288 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalExperienceDialog::RefreshModalState(ModalExperienceDialog *this)
{
  unsigned int m_popupTaskContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v3; // rax
  HRESULT v4; // ebx
  ModalExperienceDialog::RefreshModalState::__l2::<lambda_d44d12f854edefc08847aa02847f99a0> serializedRefreshFn; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> spThis; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+68h] [rbp+10h] BYREF

  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spThis);
  serializedRefreshFn.__this = this;
  serializedRefreshFn.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&serializedRefreshFn.spThis);
  m_popupTaskContext = this->m_popupTaskContext;
  v3 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_d44d12f854edefc08847aa02847f99a0______ptr64_(
         &result,
         &serializedRefreshFn);
  v4 = Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, m_popupTaskContext, 0, v3->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xAA6u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4);
    ModalExperienceDialog::DismissExperience(this);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&serializedRefreshFn.spThis);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThis);
  return 0LL;
}
