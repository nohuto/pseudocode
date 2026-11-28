/*
 * XREFs of sub_18005FDD0 @ 0x18005FDD0
 * Callers:
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 * Callees:
 *     sub_18005F3E0 @ 0x18005F3E0 (sub_18005F3E0.c)
 *     sub_18005FA44 @ 0x18005FA44 (sub_18005FA44.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

_UNKNOWN **__fastcall sub_18005FDD0(__int64 a1)
{
  _UNKNOWN **result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = (_UNKNOWN **)sub_18005FA44(a1 - 208);
  if ( (int)result < 0 )
  {
    sub_180145174(retaddr, 570LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)result);
    return sub_18005F3E0(*(__int64 **)(a1 + 72));
  }
  return result;
}
