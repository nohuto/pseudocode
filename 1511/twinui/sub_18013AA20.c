/*
 * XREFs of sub_18013AA20 @ 0x18013AA20
 * Callers:
 *     sub_1800AEF1C @ 0x1800AEF1C (sub_1800AEF1C.c)
 *     sub_180140744 @ 0x180140744 (sub_180140744.c)
 * Callees:
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_180295B38 @ 0x180295B38 (sub_180295B38.c)
 */

void __fastcall sub_18013AA20(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800A3DF8(a1 + 88);
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)a1 = 2;
    sub_180295B38(v2, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
