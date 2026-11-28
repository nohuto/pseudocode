/*
 * XREFs of _tr_stored_block @ 0x18014DC7C
 * Callers:
 *     deflate @ 0x18014BD60 (deflate.c)
 *     _tr_flush_block @ 0x18014D9F0 (_tr_flush_block.c)
 * Callees:
 *     copy_block @ 0x18014E4DC (copy_block.c)
 */

__int64 __fastcall tr_stored_block(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // ecx
  __int64 v7; // rdx
  char v8; // cl

  v6 = *(_DWORD *)(a1 + 5900);
  if ( v6 <= 13 )
  {
    *(_WORD *)(a1 + 5896) |= a4 << v6;
    *(_DWORD *)(a1 + 5900) = v6 + 3;
  }
  else
  {
    v7 = *(int *)(a1 + 40);
    *(_WORD *)(a1 + 5896) |= a4 << v6;
    *(_BYTE *)(v7 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v8 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 13;
    *(_WORD *)(a1 + 5896) = a4 >> v8;
  }
  return copy_block(a1, a2);
}
