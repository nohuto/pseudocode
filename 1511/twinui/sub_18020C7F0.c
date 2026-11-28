/*
 * XREFs of sub_18020C7F0 @ 0x18020C7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18020EC18 @ 0x18020EC18 (sub_18020EC18.c)
 */

__int64 __fastcall sub_18020C7F0(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = sub_18020EC18();
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 2357, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
  return v3;
}
