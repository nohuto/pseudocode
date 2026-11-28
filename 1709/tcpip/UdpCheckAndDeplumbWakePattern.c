/*
 * XREFs of UdpCheckAndDeplumbWakePattern @ 0x1C013B87C
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C013B600 (UdpBindEndpointInspectComplete.c)
 *     UdpUnbindEndpoint @ 0x1C013CAA0 (UdpUnbindEndpoint.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C000F5E4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall UdpCheckAndDeplumbWakePattern(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax
  _DWORD v5[56]; // [rsp+40h] [rbp-F8h] BYREF

  if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
  {
    RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 120), 8));
    LOWORD(v5[0]) = 0;
    memset(&v5[1], 0, 0xD4uLL);
    v2 = *(_QWORD *)(a1 + 96);
    v3 = *(_QWORD *)(a1 + 32);
    v5[52] = *(_DWORD *)(a1 + 316);
    result = InetSetInterfacePropertyAf(v3, *(_QWORD *)(v2 + 8), 0, 19, 0, (__int64)v5, 216);
    *(_DWORD *)(a1 + 20) &= ~0x20000u;
  }
  return result;
}
