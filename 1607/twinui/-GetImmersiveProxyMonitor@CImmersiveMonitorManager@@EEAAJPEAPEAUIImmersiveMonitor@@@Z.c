/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800743F0
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E888 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?CompleteInitialization@CFallbackWindow@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveShellHookService@@@Z @ 0x180182B00 (-CompleteInitialization@CFallbackWindow@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveShellH.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        struct IImmersiveMonitor **a2)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)*((_QWORD *)this + 35);
  result = 2147943568LL;
  if ( v2 )
  {
    if ( *v2 )
      return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IImmersiveMonitor **))*v2)(
               *v2,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               a2);
  }
  return result;
}
