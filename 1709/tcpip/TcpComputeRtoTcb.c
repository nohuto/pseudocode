/*
 * XREFs of TcpComputeRtoTcb @ 0x1C0094278
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C005DCA8 (TcpTcbSetReassembly.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C00938A8 (TcpComputeProbeRtoTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C00938F0 (TcpEnqueueTcbSack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  unsigned __int16 v1; // ax
  unsigned int v2; // edx
  int v4; // r8d
  unsigned int v5; // eax

  v1 = *(_WORD *)(a1 + 586);
  v2 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
  if ( v1 )
  {
    if ( v2 <= v1 )
      return v1;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 564) << 8;
    if ( v4 >> 8 == 7 )
      v5 = 300;
    else
      v5 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v4 >> 8)];
    if ( v2 <= v5 )
    {
      if ( v4 >> 8 == 7 )
        return 300;
      else
        return *(unsigned int *)&TcpTemplates[10 * ((__int64)v4 >> 8)];
    }
  }
  return v2;
}
