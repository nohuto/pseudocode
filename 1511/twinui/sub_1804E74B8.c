/*
 * XREFs of sub_1804E74B8 @ 0x1804E74B8
 * Callers:
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013085C @ 0x18013085C (sub_18013085C.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 */

__int64 __fastcall sub_1804E74B8(__int64 *a1, __int64 a2)
{
  __int64 *v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a1 + 15;
  if ( a1[15] )
    return 0LL;
  sub_1801309C8(v2);
  v5 = sub_18013085C(a2, a1[14], a1[13], 1, v8, v2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 620, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v5);
  return v6;
}
