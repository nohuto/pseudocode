/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1C01268D4
 * Callers:
 *     TcpResetSend @ 0x1C00B80C8 (TcpResetSend.c)
 *     TcpGetIsn @ 0x1C0126A10 (TcpGetIsn.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x1C0126ED4 (TcpUpdateIsnGenerator.c)
 */

__int64 __fastcall TcpTimerUpdateOnDemandQuotas(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v3; // sf

  result = a2 - a1[88];
  if ( (unsigned int)result >= 0xA )
  {
    v3 = (int)a1[97] < 0;
    a1[88] = a2;
    if ( v3 )
      ++a1[98];
    a1[97] = 50;
    return TcpUpdateIsnGenerator(a2);
  }
  return result;
}
