/*
 * XREFs of sub_1801098B0 @ 0x1801098B0
 * Callers:
 *     sub_18004572C @ 0x18004572C (sub_18004572C.c)
 *     sub_180109994 @ 0x180109994 (sub_180109994.c)
 *     sub_180147724 @ 0x180147724 (sub_180147724.c)
 *     sub_1802967B0 @ 0x1802967B0 (sub_1802967B0.c)
 * Callees:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801098B0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 452) )
    return 0LL;
  v1 = sub_1800A1E88(a1 + 104);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 715, (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp", v1);
  return v2;
}
