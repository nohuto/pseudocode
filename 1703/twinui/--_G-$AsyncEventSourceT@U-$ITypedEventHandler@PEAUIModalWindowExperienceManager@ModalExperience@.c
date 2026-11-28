/*
 * XREFs of ??_G?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAPEAXI@Z @ 0x1803020AC
 * Callers:
 *     _std::shared_ptr_wil::AsyncEventSourceT_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64__Windows::Internal::GitEventSourceSupportsAgile_Microsoft::WRL::InvokeModeOptions_2__1_wil::err_returncode_policy___::_Resetp_wil::AsyncEventSourceT_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64__Windows::Internal::GitEventSourceSupportsAgile_Microsoft::WRL::InvokeModeOptions_2__1_wil::err_returncode_policy____::_1_::catch$1 @ 0x1802FFE92 (_std--shared_ptr_wil--AsyncEventSourceT_Windows--Foundation--ITypedEventHandler_Windows--Interna.c)
 *     ?_Destroy@?$_Ref_count@V?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@@std@@EEAAXXZ @ 0x180309C60 (-_Destroy@-$_Ref_count@V-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceMana.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18030D4E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy> *__fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::`scalar deleting destructor'(
        wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy> *this)
{
  wil::details::AsyncEventWorkItemBase *Myptr; // rcx
  _TP_WORK *m_ptr; // rdi
  CO_MTA_USAGE_COOKIE__ *v4; // rcx
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx

  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
    &this->m_threadpoolAsyncEventWork,
    0LL);
  Myptr = this->m_asyncEventWorkQueue.m_firstEntry._Myptr;
  if ( Myptr )
    ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))Myptr->~wil::details::AsyncEventWorkItemBase)(
      Myptr,
      1LL);
  m_ptr = this->m_threadpoolAsyncEventWork.m_ptr;
  if ( m_ptr )
  {
    WaitForThreadpoolWorkCallbacks(this->m_threadpoolAsyncEventWork.m_ptr, 0);
    CloseThreadpoolWork(m_ptr);
  }
  v4 = this->m_mtaUsageCookie.m_ptr;
  if ( v4 )
    CoDecrementMTAUsage(v4);
  ptr = this->targets_.ptr_;
  if ( ptr )
  {
    this->targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  operator delete(this);
  return this;
}
