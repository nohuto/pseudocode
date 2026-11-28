/*
 * XREFs of ??0?$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@@EventRegistrationHelpers@@QEAA@XZ @ 0x1800BCDB8
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_A0x9945bd01::ObservableObjectArrayBeginEndEventRegistration_IObservableObjectArrayChangedBeginEnd_____ptr64_&___ptr64_ @ 0x1800BCCA0 (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--ObservableObjectArrayBeginEndE.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_A0xf66ff79d::ObservableObjectArrayBeginEndEventRegistration_IObservableObjectArrayChangedBeginEnd_____ptr64_&___ptr64_ @ 0x1800BCD2C (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--ObservableObjectA_ea_1800BCD2C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>(
        EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd> *this)
{
  this->refcount_ = 1;
  this->__vftable = (EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservableObjectArrayChangedBeginEnd>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_pHandler = 0LL;
  this->_dwCookie = 0;
  this->__vftable = (EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>_vtbl *)EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>::`vftable';
  this->_spSource.ptr_ = 0LL;
}
