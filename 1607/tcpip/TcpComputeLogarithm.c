/*
 * XREFs of TcpComputeLogarithm @ 0x1C011B210
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C008C55C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00BD604 (TcpTcbReassemblyCheckQuota.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C011B284 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpComputeLogarithm(int a1)
{
  char v3; // r8

  if ( !a1 )
    return 0;
  v3 = 32;
  if ( (a1 & 0xFFFF0000) == 0 )
    v3 = 16;
  for ( ; ((255 << (v3 - 8)) & a1) == 0; v3 -= 8 )
    ;
  for ( ; !_bittest(&a1, (unsigned __int8)(v3 - 1)); --v3 )
    ;
  return v3 - 1;
}
