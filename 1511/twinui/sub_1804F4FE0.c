/*
 * XREFs of sub_1804F4FE0 @ 0x1804F4FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 */

__int64 __fastcall sub_1804F4FE0(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1804F8904(a1, *(_QWORD *)(a1 + 232));
  if ( v1 < 0 )
    sub_180145174((int)retaddr, 644, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v1);
  return 0LL;
}
