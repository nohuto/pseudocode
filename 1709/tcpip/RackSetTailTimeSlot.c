/*
 * XREFs of RackSetTailTimeSlot @ 0x1C002EC7C
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RackSetTailTimeSlot(__int64 a1, int a2, int a3)
{
  unsigned __int16 v3; // r9
  int v5; // ecx
  __int64 result; // rax

  v3 = *(_WORD *)(a1 + 12);
  while ( 1 )
  {
    v5 = *(_DWORD *)(a1 + 4LL * v3 + 16);
    if ( a2 - v5 >= 0 || v3 == *(_WORD *)(a1 + 14) )
      break;
    if ( v3 )
      --v3;
    else
      v3 = 15;
  }
  if ( a2 - v5 > 0
    && ((unsigned __int16)(v3 + 1) & (unsigned __int16)-((unsigned __int16)(v3 + 1) < 0x10u)) != *(_WORD *)(a1 + 14) )
  {
    v3 = (unsigned __int16)(v3 + 1) < 0x10u ? v3 + 1 : 0;
  }
  result = v3;
  *(_DWORD *)(a1 + 4LL * v3 + 16) = a2;
  *(_DWORD *)(a1 + 4LL * v3 + 80) = a3;
  *(_WORD *)(a1 + 12) = v3;
  return result;
}
