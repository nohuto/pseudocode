/*
 * XREFs of sub_180035574 @ 0x180035574
 * Callers:
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 * Callees:
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 */

__int64 __fastcall sub_180035574(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax

  LOBYTE(v7) = sub_1800354D4(a1);
  if ( v7 )
  {
    a2 = a3;
    if ( ((v7 - 1) & 0xFFFFFFFD) != 0 )
      a2 = a4;
  }
  return sub_180140BA4(a2);
}
