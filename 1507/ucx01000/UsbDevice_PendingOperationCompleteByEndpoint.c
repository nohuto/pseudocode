/*
 * XREFs of UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C0008794
 * Callers:
 *     UcxEndpointEventHandler_CompletePendingOperation @ 0x1C0013010 (UcxEndpointEventHandler_CompletePendingOperation.c)
 *     UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation @ 0x1C0013030 (UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation.c)
 *     UcxEndpointStateEntryFunc_CompletingPendingOperation4 @ 0x1C0013330 (UcxEndpointStateEntryFunc_CompletingPendingOperation4.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_PendingOperationCompleteByEndpoint(__int64 a1)
{
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 352), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(a1 + 344);
    *(_QWORD *)(a1 + 344) = 0LL;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x17u,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        *(_QWORD *)(a1 + 16));
    return v3(a1);
  }
  return result;
}
