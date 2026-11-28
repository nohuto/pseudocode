/*
 * XREFs of QimInitializePolicyMatchingRequest @ 0x1C0150DD4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0151094 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0151254 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0151348 (QimUpdateUDPEndpointOnPolicyChange.c)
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
