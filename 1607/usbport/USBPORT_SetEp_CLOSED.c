/*
 * XREFs of USBPORT_SetEp_CLOSED @ 0x1C00332EC
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     MPf_CloseEndpoint @ 0x1C001FCB4 (MPf_CloseEndpoint.c)
 */

__int64 __fastcall USBPORT_SetEp_CLOSED(__int64 a1, int *a2)
{
  int *v4; // rbx
  __int64 result; // rax

  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x50456368u);
  v4 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  if ( a2[19] == 4 )
  {
    if ( (a2[8] & 2) == 0 )
      MPf_CloseEndpoint((__int64)v4, (__int64)a2);
    a2[20] = 5;
    a2[19] = 5;
  }
  result = 3LL;
  a2[24] = 3;
  return result;
}
