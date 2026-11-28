/*
 * XREFs of sub_18051ACE0 @ 0x18051ACE0
 * Callers:
 *     sub_180112150 @ 0x180112150 (sub_180112150.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 *     sub_180518ED0 @ 0x180518ED0 (sub_180518ED0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180519438 @ 0x180519438 (sub_180519438.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 *     sub_18051A928 @ 0x18051A928 (sub_18051A928.c)
 */

__int64 __fastcall sub_18051ACE0(unsigned int a1, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  sub_180519F54(&v9);
  v4 = sub_180519438(&v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 431;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v4);
    goto LABEL_6;
  }
  v4 = sub_18051A928((__int64)v9, a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 432;
    goto LABEL_5;
  }
LABEL_6:
  sub_180519F54(&v9);
  return v5;
}
