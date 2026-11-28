/*
 * XREFs of RackGetSequenceNumber @ 0x1C001CEA8
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     RackGetNewRecoverySeq @ 0x1C001CE48 (RackGetNewRecoverySeq.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RackGetSequenceNumber(__int64 a1, int a2, unsigned int a3)
{
  __int16 v3; // r11
  unsigned __int16 v5; // r8

  v3 = *(_WORD *)(a1 + 12);
  v5 = *(_WORD *)(a1 + 14);
  while ( v5 != v3 )
  {
    if ( a2 - *(_DWORD *)(a1 + 4LL * v5 + 80) <= *(_DWORD *)(a1 + 4) )
      break;
    if ( (int)(*(_DWORD *)(a1 + 4LL * v5 + 16) - a3) > 0 )
      a3 = *(_DWORD *)(a1 + 4LL * v5 + 16);
    if ( ++v5 >= 0x10u )
      v5 = 0;
  }
  return a3;
}
