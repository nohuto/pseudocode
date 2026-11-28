/*
 * XREFs of QimInitializePolicyMatchingRequest @ 0x1C015AF58
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C015B214 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C015B3D4 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C015B4C8 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QimInitializePolicyMatchingRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
    result = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(a1 + 16) = *(_DWORD *)(result + 48);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  *(_QWORD *)(a1 + 64) = a3;
  return result;
}
