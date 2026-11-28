/*
 * XREFs of _UcxEndpointNeedToCancelTransfers @ 0x1C000C430
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x1C000CDE8 (Endpoint_TryToCallEvtEndpointOkToCancelTransfers.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointNeedToCancelTransfers(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001E260);
  v4 = v3;
  if ( !*(_BYTE *)(v3 + 741) )
    return (*(__int64 (__fastcall **)(__int64))(v3 + 136))(a2);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 728), 2, 0) )
    return WPP_RECORDER_SF_q(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             2u,
             2u,
             0x13u,
             (__int64)&WPP_04d3651982603ca3e3e57c0e9187b25a_Traceguids,
             a2);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    a2,
    UcxEndpointNeedToCancelTransfers,
    1323LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  v6 = *(_QWORD *)(v4 + 72);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v6 + 256),
         off_1C001E0C8);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(v7 + 408))(
    *(_QWORD *)(v7 + 400),
    *(_QWORD *)(v6 + 40),
    a2,
    *(unsigned __int8 *)(v4 + 734),
    *(_DWORD *)(v6 + 4LL * *(unsigned int *)(v6 + 272) + 276));
  return Endpoint_TryToCallEvtEndpointOkToCancelTransfers(v4);
}
