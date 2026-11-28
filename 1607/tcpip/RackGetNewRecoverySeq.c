/*
 * XREFs of RackGetNewRecoverySeq @ 0x1C001CE48
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 * Callees:
 *     RackGetSequenceNumber @ 0x1C001CEA8 (RackGetSequenceNumber.c)
 */

__int64 __fastcall RackGetNewRecoverySeq(__int64 a1, int a2, unsigned int a3)
{
  __int16 v3; // r11
  __int64 v4; // r9
  unsigned __int16 v5; // r8
  __int64 v7; // rdx

  v3 = *(_WORD *)(a1 + 12);
  v4 = a3;
  v5 = *(_WORD *)(a1 + 14);
  v7 = 0LL;
  if ( v5 != v3 )
  {
    do
    {
      if ( a2 - *(_DWORD *)(a1 + 4LL * v5 + 16) <= 0 )
        break;
      v7 = *(unsigned int *)(a1 + 4LL * v5++ + 80);
      if ( v5 >= 0x10u )
        v5 = 0;
    }
    while ( v5 != v3 );
    if ( (_DWORD)v7 )
      LODWORD(v4) = RackGetSequenceNumber(a1, v7, (unsigned int)v4, v4);
  }
  return (unsigned int)v4;
}
