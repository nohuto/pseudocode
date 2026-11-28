/*
 * XREFs of sub_1804F5060 @ 0x1804F5060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1804F78F0 @ 0x1804F78F0 (sub_1804F78F0.c)
 *     sub_1804F838C @ 0x1804F838C (sub_1804F838C.c)
 */

__int64 __fastcall sub_1804F5060(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  int v3; // eax
  int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 16;
  v2 = sub_1804F838C(a1 - 16, 2LL);
  if ( v2 < 0 )
    sub_180145174((int)retaddr, 954, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v2);
  v3 = sub_1804F78F0(v1);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = 0;
  else
    sub_1800E45D0((int)retaddr, 955, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v3);
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 472, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
  return (unsigned int)v4;
}
