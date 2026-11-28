/*
 * XREFs of ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x180370C28
 * Callers:
 *     ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x180414258 (--$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV-$CRefCountedObject@VCCallerInformation@.c)
 * Callees:
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x180370978 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CFilePickerInvoker::CFilePickerInvoker(
        CFilePickerInvoker *this,
        CPickerParameters *params,
        CCallerInformation *callerInformation,
        int fInProcOverride)
{
  Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(this);
  this->_params = params;
  this->_callerInformation = callerInformation;
  this->_spaocPickerController.m_ptr = 0LL;
  this->_fCancelled = 0;
  this->_srwlock.m_SRWLock.Value = 0LL;
  this->CPickerInvoker::Microsoft::WRL::RuntimeClass<IInspectable>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,IWeakReferenceSource>::IInspectable::IUnknown::__vftable = (CFilePickerInvoker_vtbl *)CFilePickerInvoker::`vftable'{for `IInspectable'};
  this->CPickerInvoker::Microsoft::WRL::RuntimeClass<IInspectable>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CFilePickerInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this->_fInProcOverride = fInProcOverride;
}
