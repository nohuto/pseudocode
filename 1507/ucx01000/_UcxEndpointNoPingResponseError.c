/*
 * XREFs of _UcxEndpointNoPingResponseError @ 0x1C000C470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointNoPingResponseError(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a2,
             off_1C001E040);
  *(_DWORD *)(*(_QWORD *)(result + 72) + 356LL) = 1;
  return result;
}
