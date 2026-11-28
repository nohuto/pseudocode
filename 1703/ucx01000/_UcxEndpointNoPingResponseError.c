/*
 * XREFs of _UcxEndpointNoPingResponseError @ 0x1C000C7F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointNoPingResponseError(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a2,
             off_1C0020320);
  *(_DWORD *)(*(_QWORD *)(result + 72) + 372LL) = 1;
  return result;
}
