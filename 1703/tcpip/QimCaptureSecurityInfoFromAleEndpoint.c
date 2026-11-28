/*
 * XREFs of QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0150D0C
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C000DA64 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0151094 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0151254 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0151348 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall QimCaptureSecurityInfoFromAleEndpoint(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  __int64 result; // rax
  bool v9; // zf

  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  *a2 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 496) + 104LL) + 8LL);
  result = *(_QWORD *)(a1 + 488) + 8LL;
  v9 = (*(_DWORD *)(a1 + 656) & 0x40000000) == 0;
  *a3 = result;
  if ( !v9 )
  {
    result = a1 + 672;
    *a4 = a1 + 672;
  }
  return result;
}
