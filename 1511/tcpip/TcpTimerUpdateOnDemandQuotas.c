/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1C0121118
 * Callers:
 *     TcpResetSend @ 0x1C00B4FD4 (TcpResetSend.c)
 *     TcpGetIsn @ 0x1C012128C (TcpGetIsn.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x1C0121744 (TcpUpdateIsnGenerator.c)
 */

__int64 __fastcall TcpTimerUpdateOnDemandQuotas(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v3; // sf

  result = a2 - a1[82];
  if ( (unsigned int)result >= 0xA )
  {
    v3 = (int)a1[91] < 0;
    a1[82] = a2;
    if ( v3 )
      ++a1[92];
    a1[91] = 50;
    return TcpUpdateIsnGenerator(a2);
  }
  return result;
}
