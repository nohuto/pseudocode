/*
 * XREFs of sub_18030A5CC @ 0x18030A5CC
 * Callers:
 *     sub_180309550 @ 0x180309550 (sub_180309550.c)
 * Callees:
 *     sub_18031DD44 @ 0x18031DD44 (sub_18031DD44.c)
 *     sub_18032FB78 @ 0x18032FB78 (sub_18032FB78.c)
 */

__int64 __fastcall sub_18030A5CC(unsigned int ****a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rsi
  unsigned int **v4; // rbx
  unsigned int *v5; // rdi
  char v6; // al
  __int64 v7; // r9
  __int64 v8; // r8

  v3 = *a3;
  v4 = **a1;
  v5 = v4[2];
  v6 = sub_18031DD44(v4[1]);
  LOBYTE(v7) = *(_BYTE *)v5;
  LOBYTE(v8) = v6;
  sub_18032FB78(v3, **v4, v8, v7);
  return 1LL;
}
