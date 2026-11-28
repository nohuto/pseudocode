/*
 * XREFs of TcpComputeRtoTcb @ 0x1C00BE1BC
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C01199C0 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edx
  int v3; // r8d
  unsigned int v4; // eax

  LOWORD(result) = *(_WORD *)(a1 + 586);
  v2 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
  if ( (_WORD)result )
  {
    result = (unsigned __int16)result;
    if ( v2 > (unsigned __int16)result )
      return v2;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 564) << 8;
    if ( v3 >> 8 == 7 )
      v4 = 300;
    else
      v4 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v3 >> 8)];
    if ( v2 <= v4 )
    {
      if ( v3 >> 8 == 7 )
        return 300;
      else
        return *(unsigned int *)&TcpTemplates[10 * ((__int64)v3 >> 8)];
    }
    return v2;
  }
  return result;
}
