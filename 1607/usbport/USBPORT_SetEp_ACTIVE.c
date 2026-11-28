/*
 * XREFs of USBPORT_SetEp_ACTIVE @ 0x1C00106B0
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     MPf_SetEndpointState @ 0x1C0010614 (MPf_SetEndpointState.c)
 */

__int64 __fastcall USBPORT_SetEp_ACTIVE(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rcx
  __int64 result; // rax

  if ( a2[4] != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x50456368uLL, 0LL);
  v3 = *(_DWORD **)(a1 + 64);
  if ( *v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v3, 0x4F444648uLL, 0LL);
  result = (unsigned int)a2[24];
  if ( a2[19] == 2 )
  {
    if ( (a2[8] & 2) == 0 )
      MPf_SetEndpointState((__int64)v3, (__int64)a2, 3u);
    result = 4LL;
    a2[20] = 3;
    a2[24] = 4;
    a2[19] = 3;
  }
  return result;
}
