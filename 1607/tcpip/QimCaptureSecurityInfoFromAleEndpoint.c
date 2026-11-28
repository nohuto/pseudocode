/*
 * XREFs of QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BA034
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B96A4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C01519C4 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0151B7C (QimUDPFindExactMatch.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall QimCaptureSecurityInfoFromAleEndpoint(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  __int64 result; // rax
  bool v9; // zf

  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  *a2 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 448) + 104LL) + 8LL);
  result = *(_QWORD *)(a1 + 440) + 8LL;
  v9 = (*(_DWORD *)(a1 + 608) & 0x40000000) == 0;
  *a3 = result;
  if ( !v9 )
  {
    result = a1 + 624;
    *a4 = a1 + 624;
  }
  return result;
}
