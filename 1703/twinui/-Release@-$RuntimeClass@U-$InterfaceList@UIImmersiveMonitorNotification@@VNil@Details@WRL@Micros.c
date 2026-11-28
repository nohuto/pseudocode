/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D4370
 * Callers:
 *     <none>
 * Callees:
 *     ??_GMonitorEventRegistration@?A0xa10cb322@@UEAAPEAXI@Z @ 0x1800D4570 (--_GMonitorEventRegistration@-A0xa10cb322@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  ApplicationViewCollectionRegistration *v2; // r10
  HRESULT (__fastcall *Register)(EventRegistrationHelpers::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener> *, IApplicationViewVisibilityDebouncedNotificationService *); // rax
  IApplicationViewVisibilityDebouncedNotificationService *v4; // rdx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
    {
      Register = v2->Register;
      v4 = (IApplicationViewVisibilityDebouncedNotificationService *)(v1 + 1);
      if ( (char *)Register == (char *)`anonymous namespace'::MonitorEventRegistration::`scalar deleting destructor' )
        `anonymous namespace'::MonitorEventRegistration::`scalar deleting destructor'(v2, (unsigned int)v4);
      else
        Register(v2, v4);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
