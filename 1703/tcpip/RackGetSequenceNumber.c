/*
 * XREFs of RackGetSequenceNumber @ 0x1C0078740
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     RackGetNewRecoverySeq @ 0x1C00786D4 (RackGetNewRecoverySeq.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RackGetSequenceNumber(__int64 a1, int a2, unsigned int a3)
{
  unsigned __int16 v3; // r9
  __int16 i; // r11

  v3 = *(_WORD *)(a1 + 14);
  for ( i = *(_WORD *)(a1 + 12); v3 != i; v3 = (unsigned __int16)(v3 + 1) < 0x10u ? v3 + 1 : 0 )
  {
    if ( a2 - *(_DWORD *)(a1 + 4LL * v3 + 80) <= *(_DWORD *)(a1 + 4) )
      break;
    if ( (int)(*(_DWORD *)(a1 + 4LL * v3 + 16) - a3) > 0 )
      a3 = *(_DWORD *)(a1 + 4LL * v3 + 16);
  }
  return a3;
}
