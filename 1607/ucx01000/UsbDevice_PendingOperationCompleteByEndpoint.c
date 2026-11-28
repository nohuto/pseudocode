/*
 * XREFs of UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C00086B4
 * Callers:
 *     UcxEndpointEventHandler_CompletePendingOperation @ 0x1C0013050 (UcxEndpointEventHandler_CompletePendingOperation.c)
 *     UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation @ 0x1C0013070 (UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation.c)
 *     UcxEndpointStateEntryFunc_CompletingPendingOperation4 @ 0x1C0013370 (UcxEndpointStateEntryFunc_CompletingPendingOperation4.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_PendingOperationCompleteByEndpoint(__int64 a1)
{
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 368), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(a1 + 360);
    *(_QWORD *)(a1 + 360) = 0LL;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x17u,
        (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
        *(_QWORD *)(a1 + 16));
    return v3(a1);
  }
  return result;
}
