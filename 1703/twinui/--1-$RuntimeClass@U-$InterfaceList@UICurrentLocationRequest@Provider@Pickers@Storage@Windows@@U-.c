/*
 * XREFs of ??1?$RuntimeClass@U?$InterfaceList@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18039550C
 * Callers:
 *     ??_ECCurrentLocationRequest@@UEAAPEAXI@Z @ 0x18038FC60 (--_ECCurrentLocationRequest@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18038FD30 (--_G-$RuntimeClass@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CDeferrableRequest@U.c)
 *     ??1?$RuntimeClass@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x180395560 (--1-$RuntimeClass@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CDeferrableRequest@UI.c)
 *     ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x180395940 (--_ECTargetFileRequest@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *this)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v2; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax

  v2.refCount = (unsigned __int64)this->refCount_;
  if ( v2.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)(2 * v2.refCount));
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_wpDeferral.ptr_;
  if ( ptr )
  {
    this->_wpDeferral.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
}
