/*
 * XREFs of sub_1804F5170 @ 0x1804F5170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804F7AAC @ 0x1804F7AAC (sub_1804F7AAC.c)
 */

__int64 __fastcall sub_1804F5170(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_1804F7AAC(a1 - 32, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 484, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v3);
  return v4;
}
