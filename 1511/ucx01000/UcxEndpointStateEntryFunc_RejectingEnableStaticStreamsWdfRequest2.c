/*
 * XREFs of UcxEndpointStateEntryFunc_RejectingEnableStaticStreamsWdfRequest2 @ 0x1C0013810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_RejectingEnableStaticStreamsWdfRequest2(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 688);
  *(_QWORD *)(a1 + 688) = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    v1,
    3221225860LL);
  return 0LL;
}
