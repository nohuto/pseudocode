/*
 * XREFs of TcpComputeRtoTcb @ 0x1C0070A9C
 * Callers:
 *     TcpIoControlTcb @ 0x1C00201C4 (TcpIoControlTcb.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C0051A50 (TcpTcbSetReassembly.c)
 *     TcpEnqueueTcbSack @ 0x1C005C4D0 (TcpEnqueueTcbSack.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C00B7970 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edx
  int v3; // r8d
  unsigned int v4; // eax

  LOWORD(result) = *(_WORD *)(a1 + 554);
  v2 = (unsigned int)(*(_DWORD *)(a1 + 500) + (*(_DWORD *)(a1 + 496) >> 3)) >> 10;
  if ( (_WORD)result )
  {
    result = (unsigned __int16)result;
    if ( v2 > (unsigned __int16)result )
      return v2;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 532) << 8;
    if ( v3 >> 8 == 7 )
      v4 = 300;
    else
      v4 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v3 >> 8));
    if ( v2 <= v4 )
    {
      if ( v3 >> 8 == 7 )
        return 300;
      else
        return *((unsigned int *)&TcpTemplates + 5 * ((__int64)v3 >> 8));
    }
    return v2;
  }
  return result;
}
