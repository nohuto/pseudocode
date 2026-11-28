/*
 * XREFs of sub_1804F3DA0 @ 0x1804F3DA0
 * Callers:
 *     sub_1804F3DD4 @ 0x1804F3DD4 (sub_1804F3DD4.c)
 *     sub_1804F56A0 @ 0x1804F56A0 (sub_1804F56A0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1804F48CC @ 0x1804F48CC (sub_1804F48CC.c)
 */

__int64 sub_1804F3DA0()
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1804F48CC();
  if ( (int)result < 0 )
    return sub_180145174((int)retaddr, 28, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.h", result);
  return result;
}
