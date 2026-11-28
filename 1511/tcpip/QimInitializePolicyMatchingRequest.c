/*
 * XREFs of QimInitializePolicyMatchingRequest @ 0x1C00B2C90
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B2314 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014791C (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0147AD4 (QimUDPFindExactMatch.c)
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
