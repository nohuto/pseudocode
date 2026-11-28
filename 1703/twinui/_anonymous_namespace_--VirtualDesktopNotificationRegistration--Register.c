/*
 * XREFs of _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register @ 0x1800F2F00
 * Callers:
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register @ 0x1800F2BAC (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotifi.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_0 @ 0x1800F2CB8 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800F2CB8.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_1 @ 0x1800F2DD0 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800F2DD0.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x180065D40 (-Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotificationService@@@Z @ 0x180076DF0 (--4-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::VirtualDesktopNotificationRegistration::Register(
        IVirtualDesktopNotification *pSource,
        CVirtualDesktopNotifications *a2)
{
  unsigned int *v2; // r8
  __int64 (__fastcall *Register)(CVirtualDesktopNotifications *, IVirtualDesktopNotification *, unsigned int *); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)&pSource[3];
  Register = (__int64 (__fastcall *)(CVirtualDesktopNotifications *, IVirtualDesktopNotification *, unsigned int *))a2->Register;
  if ( Register == CVirtualDesktopNotifications::Register )
    v6 = CVirtualDesktopNotifications::Register(a2, pSource, v2);
  else
    v6 = Register(a2, pSource, v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFu,
      "shell\\twinui\\multitaskingview\\lib\\VirtualDesktopEvents.h",
      v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *)&pSource[4],
      (IAppLayoutItem *)a2);
    return 0LL;
  }
}
