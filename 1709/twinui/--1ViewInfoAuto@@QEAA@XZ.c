/*
 * XREFs of ??1ViewInfoAuto@@QEAA@XZ @ 0x1802D58FC
 * Callers:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1802D6A08 (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E79B8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802D3A58 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D8E28 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DD174 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ViewInfoAuto::~ViewInfoAuto(ViewInfoAuto *this)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v3; // rcx
  std::_Ref_count_base *Rep; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+48h] [rbp+10h] BYREF

  if ( this->viewWrapper.ptr_ )
  {
    m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                       (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
                                                                                       lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        m_providerHandle,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v3,
        L"ModalExperienceManager remove_ClientWindowReadyForPresentationChanged.");
    }
    clientWindowState.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)this,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState) >= 0 )
    {
      ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))clientWindowState.ptr_->remove_ClientWindowReadyForPresentationChanged)(
        clientWindowState.ptr_,
        this->tokenPresentationReady.value);
      this->tokenPresentationReady.value = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
  }
  ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>((wil::details::static_lazy<ModalExperienceManagerTelemetry> *)L"ViewInfo destructor");
  Rep = this->eventSource._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&this->modalDialog);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->taskCompletion);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->appFrameWrapper);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
}
