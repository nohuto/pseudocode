/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x180348850
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WFI@EAAPEAXI@Z @ 0x180108EA0 (--_ECFileOpenPickerUIInternal@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180347B64 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEvent.c)
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x180348204 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
CFileOpenPickerUIInternal *__fastcall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        CFileOpenPickerUIInternal *this,
        char a2)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx
  Microsoft::WRL::Details::EventTargetArray *v5; // rcx

  ptr = this->_evtCurrentLocationRequested.targets_.ptr_;
  if ( ptr )
  {
    this->_evtCurrentLocationRequested.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  }
  v5 = this->_evtLocationReset.targets_.ptr_;
  if ( v5 )
  {
    this->_evtLocationReset.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  }
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(&this->CFileOpenPickerUIBase, a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal> > *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
