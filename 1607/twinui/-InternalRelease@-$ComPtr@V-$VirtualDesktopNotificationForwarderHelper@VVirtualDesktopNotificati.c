/*
 * XREFs of ?InternalRelease@?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B698
 * Callers:
 *     ??1CSnapAssistViewHost@@UEAA@XZ @ 0x180016EEC (--1CSnapAssistViewHost@@UEAA@XZ.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x18001AB90 (--1CAllUpViewHost@@UEAA@XZ.c)
 *     ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x180035040 (--_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z.c)
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1801457CC (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     ??_EVirtualDesktopItemCollection@@UEAAPEAXI@Z @ 0x18014ACC0 (--_EVirtualDesktopItemCollection@@UEAAPEAXI@Z.c)
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014B270 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x18014B2BC (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ??$MakeAndInitialize@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@V1@AEAPEAUIVirtualDesktopNotification@@@Details@WRL@Microsoft@@YAJPEAPEAV?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@AEAPEAUIVirtualDesktopNotification@@@Z @ 0x18014B60C (--$MakeAndInitialize@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationReg.c)
 *     ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x18014BA00 (--_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014B6E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopNotification@@VNil@Details@WRL@Microsof.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
