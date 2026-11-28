/*
 * XREFs of sub_1804F3EF4 @ 0x1804F3EF4
 * Callers:
 *     sub_1804F3F44 @ 0x1804F3F44 (sub_1804F3F44.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1804F87E8 @ 0x1804F87E8 (sub_1804F87E8.c)
 */

void __fastcall sub_1804F3EF4(__int64 *a1)
{
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(*(_QWORD *)*a1 + 56LL) )
  {
    v2 = sub_1804F87E8();
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 804, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v2);
  }
  sub_1800A3830(a1[1], 0);
}
