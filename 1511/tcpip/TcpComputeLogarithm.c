/*
 * XREFs of TcpComputeLogarithm @ 0x1C00B79B0
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0051B80 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C0052488 (TcpTcbReassemblyCheckQuota.c)
 *     TcpEnqueueTcbSack @ 0x1C005C4D0 (TcpEnqueueTcbSack.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C00B7970 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpComputeLogarithm(int a1)
{
  char v2; // r8

  if ( !a1 )
    return 0;
  v2 = 32;
  if ( (a1 & 0xFFFF0000) == 0 )
    v2 = 16;
  for ( ; ((255 << (v2 - 8)) & a1) == 0; v2 -= 8 )
    ;
  for ( ; !_bittest(&a1, (unsigned __int8)(v2 - 1)); --v2 )
    ;
  return v2 - 1;
}
