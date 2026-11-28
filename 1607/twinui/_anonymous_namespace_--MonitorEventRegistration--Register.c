/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::Register @ 0x1801369F0
 * Callers:
 *     ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x180136788 (-Register@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::MonitorEventRegistration::Register(
        struct IImmersiveMonitorNotification *a1,
        CImmersiveMonitorManager *this)
{
  unsigned int *v2; // r8
  __int64 (__fastcall *v5)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)((char *)a1 + 24);
  v5 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)this + 24LL);
  if ( v5 == CImmersiveMonitorManager::Register )
    v6 = CImmersiveMonitorManager::Register(this, (struct IUnknown *)a1, v2);
  else
    v6 = v5(this, (struct IUnknown *)a1, v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\MonitorEvents.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)a1 + 4, (__int64)this);
    return 0LL;
  }
}
