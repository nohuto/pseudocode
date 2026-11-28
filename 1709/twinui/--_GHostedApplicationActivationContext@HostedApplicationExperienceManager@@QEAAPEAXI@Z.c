/*
 * XREFs of ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x18017EF14
 * Callers:
 *     ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1801827D0 (-_Destroy@-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@.c)
 *     ?_Destroy@?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1801827F0 (-_Destroy@-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800B6D98 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18017DE60 (--1CCrashDetector@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall HostedApplicationExperienceManager::HostedApplicationActivationContext::`scalar deleting destructor'(
        HostedApplicationExperienceManager::HostedApplicationActivationContext *this,
        char a2)
{
  _TP_TIMER *m_ptr; // rcx
  CMarshaledInterface::CMarshalStream *ptr; // rcx

  m_ptr = this->resetActivationTimeoutPolicyTimer.m_ptr;
  if ( m_ptr )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(m_ptr);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&this->coreApplication);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->hostedView);
  CCrashDetector::~CCrashDetector(&this->crashDetector);
  ptr = this->callbackMarshaled._spMarshal.ptr_;
  if ( ptr )
  {
    this->callbackMarshaled._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
