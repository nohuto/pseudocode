/*
 * XREFs of sub_1805D75AC @ 0x1805D75AC
 * Callers:
 *     sub_1805D722C @ 0x1805D722C (sub_1805D722C.c)
 *     sub_1805D75E8 @ 0x1805D75E8 (sub_1805D75E8.c)
 * Callees:
 *     sub_180550680 @ 0x180550680 (sub_180550680.c)
 */

int __fastcall sub_1805D75AC(int a1, int a2, __int64 a3)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  if ( (_DWORD)a3 == 1 )
  {
    sub_180550680(0LL, &v5, a3);
    a1 = v5;
  }
  return MulDiv(a1, a2, 96);
}
