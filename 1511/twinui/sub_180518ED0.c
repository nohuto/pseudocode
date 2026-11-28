/*
 * XREFs of sub_180518ED0 @ 0x180518ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18051ACE0 @ 0x18051ACE0 (sub_18051ACE0.c)
 */

__int64 __fastcall sub_180518ED0(__int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18051ACE0(a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 282, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v2);
  return v3;
}
