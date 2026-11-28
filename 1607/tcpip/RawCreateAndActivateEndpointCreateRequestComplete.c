/*
 * XREFs of RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0138050
 * Callers:
 *     RawCreateAndActivateEndpoint @ 0x1C0137F58 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     RawActivateEndpoint @ 0x1C0080C54 (RawActivateEndpoint.c)
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawCreateAndActivateEndpointCreateRequestComplete(__int64 *a1, __int64 a2, __int64 a3)
{
  if ( (int)a2 < 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))a1[2])(a1[3], a2, 0LL, 0LL);
  }
  else if ( (int)RawActivateEndpoint(a3, a1[2], a1[3], (__int64)(a1 + 6), a1[4], a1[5]) < 0 )
  {
    RawCloseEndpoint(a3, 0LL);
  }
  return FsbFree(a1);
}
