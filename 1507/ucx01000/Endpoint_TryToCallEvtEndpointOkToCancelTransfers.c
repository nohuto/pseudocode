/*
 * XREFs of Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x1C000CE68
 * Callers:
 *     _UcxEndpointNeedToCancelTransfers @ 0x1C000C4B0 (_UcxEndpointNeedToCancelTransfers.c)
 *     Endpoint_ClearTTBufferComplete @ 0x1C000CED0 (Endpoint_ClearTTBufferComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_TryToCallEvtEndpointOkToCancelTransfers(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 728), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    (*(void (__fastcall **)(_QWORD))(a1 + 136))(*(_QWORD *)(a1 + 8));
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
             WdfDriverGlobals,
             *(_QWORD *)(a1 + 8),
             UcxEndpointNeedToCancelTransfers,
             1882LL,
             "drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  }
  return result;
}
