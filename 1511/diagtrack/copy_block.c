/*
 * XREFs of copy_block @ 0x1800FFB5C
 * Callers:
 *     _tr_stored_block @ 0x1800FFAC4 (_tr_stored_block.c)
 * Callees:
 *     bi_windup @ 0x180019DDC (bi_windup.c)
 */

__int64 __fastcall copy_block(__int64 a1, char *a2, int a3)
{
  __int64 v5; // r11
  __int64 v6; // r9
  __int64 v7; // rax
  bool i; // zf
  __int64 v9; // rdx
  char v10; // al
  __int64 result; // rax

  bi_windup(a1);
  v6 = *(int *)(v5 + 40);
  v7 = *(_QWORD *)(v5 + 16);
  *(_DWORD *)(v5 + 5892) = 8;
  *(_BYTE *)(v6 + v7) = a3;
  *(_BYTE *)((int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = BYTE1(a3);
  *(_BYTE *)((int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = ~(_BYTE)a3;
  *(_BYTE *)((int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = (unsigned __int16)~(_WORD)a3 >> 8;
  ++*(_DWORD *)(v5 + 40);
  for ( i = a3 == 0; ; i = a3-- == 1 )
  {
    result = *(unsigned int *)(v5 + 40);
    if ( i )
      break;
    v9 = (int)result;
    v10 = *a2++;
    *(_BYTE *)(v9 + *(_QWORD *)(v5 + 16)) = v10;
    ++*(_DWORD *)(v5 + 40);
  }
  return result;
}
