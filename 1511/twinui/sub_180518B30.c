/*
 * XREFs of sub_180518B30 @ 0x180518B30
 * Callers:
 *     sub_180112150 @ 0x180112150 (sub_180112150.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 * Callees:
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180518B30(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_180007090(a1, 0, 5);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 708, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v1);
  return v2;
}
