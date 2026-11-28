/*
 * XREFs of ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x18037D470
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterInternal@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18037C614 (--1-$RuntimeClass@U-$InterfaceList@UICachedFileUpdaterUI@Provider@Storage@Windows@@U-$InterfaceL.c)
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x18037CD60 (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 */

CFileSavePickerUIInternal *__fastcall CFileSavePickerUIInternal::`scalar deleting destructor'(
        CFileSavePickerUIInternal *this,
        char a2)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx

  ptr = this->_evtLocationReset.targets_.ptr_;
  if ( ptr )
  {
    this->_evtLocationReset.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  CFileSavePickerUIBase::~CFileSavePickerUIBase(&this->CFileSavePickerUIBase);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
