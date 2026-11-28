/*
 * XREFs of ?zInternalStart@?$ActivityBase@$00$0A@$04@wil@@QEAAXXZ @ 0x1800AB644
 * Callers:
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ @ 0x1801220A0 (-StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ @ 0x1802B05F8 (-StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803BDD04 (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ExecutePinVerb@SharedModelTelemetry@@QEAAXXZ @ 0x1805BA320 (-StartActivity@ExecutePinVerb@SharedModelTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ExecuteUnpinVerb@SharedModelTelemetry@@QEAAXXZ @ 0x1805BA3CC (-StartActivity@ExecuteUnpinVerb@SharedModelTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetPinUnpinVerbForTile@SharedModelTelemetry@@QEAAXXZ @ 0x1805BA478 (-StartActivity@GetPinUnpinVerbForTile@SharedModelTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     TraceLoggingProviderEnabled @ 0x1800AAA94 (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::zInternalStart(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK v4; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &v4);
  v2 = *(_QWORD *)(a1 + 48);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v2 + 40), 5u, 0LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = v4;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
