/*
 * XREFs of ??0CRunningShareUI@@QEAA@XZ @ 0x1800AB58C
 * Callers:
 *     ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z @ 0x1800AB4F4 (--$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIR.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRunningShareUI::CRunningShareUI(CRunningShareUI *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase> *v2; // rdi
  Microsoft::WRL::Details::ModuleBase *v3; // rcx

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRunningShareUI,Microsoft::WRL::FtmBase>::IRunningShareUI::IUnknown::__vftable = (CRunningShareUI_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRunningShareUI,Microsoft::WRL::FtmBase>::IRunningShareUI::IUnknown::__vftable = (CRunningShareUI_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::`vftable'{for `IRunningShareUI'};
  this->refcount_ = 1;
  v2->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  if ( v3 )
    v3->IncrementObjectCount(v3);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRunningShareUI,Microsoft::WRL::FtmBase>::IRunningShareUI::IUnknown::__vftable = (CRunningShareUI_vtbl *)CRunningShareUI::`vftable'{for `IRunningShareUI'};
  v2->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  InitializeSRWLock(&this->_srwlock.SRWLock_);
  this->_shareErrorToastInfo.state = None;
  this->_shareErrorToastInfo.ptpTimer = 0LL;
  this->_shareErrorToastInfo.spTimerInfo._obj = 0LL;
  this->_shareErrorToastInfo.fIsTimerRunning = 0;
  this->_shareErrorToastInfo.spszErrorApp._pszStringData = 0LL;
  this->_shareErrorToastInfo.spszErrorApp._cchStringData = 0LL;
  this->_shareErrorToastInfo.spszErrorApp._cchStringDataCapacity = 0LL;
  this->_shareErrorToastInfo.spszErrorItem._pszStringData = 0LL;
  this->_shareErrorToastInfo.spszErrorItem._cchStringData = 0LL;
  this->_shareErrorToastInfo.spszErrorItem._cchStringDataCapacity = 0LL;
  this->_shareErrorToastInfo.ullLastToastTime = 0LL;
  this->_shareErrorToastInfo.guidErrorRSI = GUID_NULL;
  this->_shareErrorToastInfo.uxSurfaceCLSID = GUID_NULL;
  this->_devicesErrorToastInfo.state = None;
  this->_devicesErrorToastInfo.ptpTimer = 0LL;
  this->_devicesErrorToastInfo.spTimerInfo._obj = 0LL;
  this->_devicesErrorToastInfo.fIsTimerRunning = 0;
  this->_devicesErrorToastInfo.spszErrorApp._pszStringData = 0LL;
  this->_devicesErrorToastInfo.spszErrorApp._cchStringData = 0LL;
  this->_devicesErrorToastInfo.spszErrorApp._cchStringDataCapacity = 0LL;
  this->_devicesErrorToastInfo.spszErrorItem._pszStringData = 0LL;
  this->_devicesErrorToastInfo.spszErrorItem._cchStringData = 0LL;
  this->_devicesErrorToastInfo.spszErrorItem._cchStringDataCapacity = 0LL;
  this->_devicesErrorToastInfo.ullLastToastTime = 0LL;
  this->_devicesErrorToastInfo.guidErrorRSI = GUID_NULL;
  this->_devicesErrorToastInfo.uxSurfaceCLSID = GUID_NULL;
}
