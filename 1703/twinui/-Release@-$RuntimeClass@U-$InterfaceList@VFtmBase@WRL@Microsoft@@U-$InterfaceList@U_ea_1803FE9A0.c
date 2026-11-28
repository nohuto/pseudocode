/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803FE9A0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801370E0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIPlayToCharmS.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801370F0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@U_ea_1801370F0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180137100 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@U_ea_180137100.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToCharmSession@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIPlayToDeviceConnectionPrivEventHandler@@U?$InterfaceList@UIDeviceElementSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180137110 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@U_ea_180137110.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPlayToCharmSession,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPlayToCharmSession,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 72LL))(v2, v1 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
