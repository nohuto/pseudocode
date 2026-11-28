/*
 * XREFs of ??_GMonitorEventRegistration@?A0xa10cb322@@UEAAPEAXI@Z @ 0x1800D4570
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D4370 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

ApplicationViewCollectionRegistration *__fastcall `anonymous namespace'::MonitorEventRegistration::`scalar deleting destructor'(
        ApplicationViewCollectionRegistration *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSource);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
