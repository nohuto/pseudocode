/*
 * XREFs of TcpCheckAndDeplumbWakePattern @ 0x1C007939C
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0008130 (TcpBindEndpointInspectComplete.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00A18F0 (TcpCloseListenerWorkQueueRoutine.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0081F58 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall TcpCheckAndDeplumbWakePattern(int a1, __int64 a2, __int16 a3, _DWORD *a4, __int64 a5)
{
  __int64 v8; // rdx
  __int64 result; // rax
  _DWORD v10[56]; // [rsp+40h] [rbp-118h] BYREF

  if ( (*(_BYTE *)(a5 + 37) & 0x20) != 0 )
  {
    RtlClearBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(a3, 8));
    LOWORD(v10[0]) = 0;
    memset(&v10[1], 0, 0xD4uLL);
    v8 = *(_QWORD *)(a2 + 8);
    v10[52] = *a4;
    result = InetSetInterfacePropertyAf(a1, v8, 0, 19, 0, (__int64)v10, 216);
    *(_BYTE *)(a5 + 37) &= 0xCFu;
  }
  return result;
}
