/*
 * XREFs of UcxEndpointEventHandler_CompletePendingTreePurge @ 0x1C0013DD0
 * Callers:
 *     UcxEndpointStateEntryFunc_CompletingPendingTreePurge @ 0x1C0014120 (UcxEndpointStateEntryFunc_CompletingPendingTreePurge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointEventHandler_CompletePendingTreePurge(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1120), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 1112),
      0LL);
    v2 = WdfFunctions_01015;
    *(_QWORD *)(v1 + 1112) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(v2 + 1232))(WdfDriverGlobals, *(_QWORD *)(v1 + 280));
  }
  return 0LL;
}
