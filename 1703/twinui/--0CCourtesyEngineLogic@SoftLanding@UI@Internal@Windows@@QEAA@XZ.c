/*
 * XREFs of ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x180442700
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x180442638 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  this->__vftable = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic_vtbl *)IBackgroundActivator::`vftable';
  this->__vftable = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::UI::SoftLanding::ICourtesyEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_ullExpirationDelayInHundredNanosecond = 0LL;
  this->_ullIntervalInHundredNanosecond = 0LL;
  this->_ullVisibleExpirationInHundredNanosecond = 0LL;
  this->_lItemVisibleCount = 0;
  this->_rgItemFileTimes = 0LL;
  this->_dwItemCount = 0;
  this->__vftable = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic_vtbl *)Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  this->_dwIntervalItemCount = 3;
  this->_lock.m_lock.Value = 0LL;
}
