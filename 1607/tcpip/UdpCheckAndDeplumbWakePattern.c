/*
 * XREFs of UdpCheckAndDeplumbWakePattern @ 0x1C0064F10
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0136250 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0136490 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0091424 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
    v5[52] = *(_DWORD *)(a1 + 308);
    result = InetSetInterfacePropertyAf(v3, *(_QWORD *)(v2 + 8), 0, 19, 0, (__int64)v5, 216);
    *(_DWORD *)(a1 + 20) &= ~0x20000u;
  }
  return result;
}
