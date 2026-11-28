/*
 * XREFs of WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0142A1C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 *     ProcessAleForTcpFastPath @ 0x1C013F5AC (ProcessAleForTcpFastPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleCheckAndMarkTcpFlowEdgeTraversed(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(result + 20) == 131 )
  {
    result = *(unsigned int *)(result + 24);
    if ( (_DWORD)result == 14 || (_DWORD)result == 1 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 36), 0x1000u);
  }
  return result;
}
