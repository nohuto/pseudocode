/*
 * XREFs of sub_1804F48CC @ 0x1804F48CC
 * Callers:
 *     sub_1804F3DA0 @ 0x1804F3DA0 (sub_1804F3DA0.c)
 *     sub_1804F4100 @ 0x1804F4100 (sub_1804F4100.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804F4E30 @ 0x1804F4E30 (sub_1804F4E30.c)
 */

__int64 sub_1804F48CC()
{
  int v0; // eax
  unsigned int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_1804F4E30();
  v1 = v0;
  if ( v0 < 0 )
    sub_1800E45D0((int)retaddr, 38, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.h", v0);
  return v1;
}
