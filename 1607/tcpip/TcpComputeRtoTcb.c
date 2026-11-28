/*
 * XREFs of TcpComputeRtoTcb @ 0x1C001DCB0
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C000CE9C (TcpTcbSetReassembly.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C011B284 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edx
  int v3; // r8d
  unsigned int v4; // eax

  LOWORD(result) = *(_WORD *)(a1 + 562);
  v2 = (unsigned int)(*(_DWORD *)(a1 + 508) + (*(_DWORD *)(a1 + 504) >> 3)) >> 10;
  if ( (_WORD)result )
  {
    result = (unsigned __int16)result;
    if ( v2 > (unsigned __int16)result )
      return v2;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 540) << 8;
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
