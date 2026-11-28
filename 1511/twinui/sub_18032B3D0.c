/*
 * XREFs of sub_18032B3D0 @ 0x18032B3D0
 * Callers:
 *     sub_180329730 @ 0x180329730 (sub_180329730.c)
 * Callees:
 *     sub_180548D64 @ 0x180548D64 (sub_180548D64.c)
 */

int __fastcall sub_18032B3D0(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi

  sub_180548D64(&stru_18075D630, 0LL, a1);
  v2 = (_QWORD *)(a1 + 408);
  v3 = 8LL;
  do
  {
    sub_180548D64(&stru_18075D630, 0LL, *(v2 - 8));
    sub_180548D64(&stru_18075D630, 0LL, *v2);
    sub_180548D64(&stru_18075D630, 0LL, v2[8]);
    ++v2;
    --v3;
  }
  while ( v3 );
  return sub_18032AB30(a1, 1);
}
