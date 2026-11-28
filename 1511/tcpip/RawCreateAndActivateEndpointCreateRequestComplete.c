/*
 * XREFs of RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0130030
 * Callers:
 *     RawCreateAndActivateEndpoint @ 0x1C012FF3C (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     RawActivateEndpoint @ 0x1C009EE9C (RawActivateEndpoint.c)
 *     RawCloseEndpoint @ 0x1C009F354 (RawCloseEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
