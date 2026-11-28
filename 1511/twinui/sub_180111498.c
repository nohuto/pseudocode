/*
 * XREFs of sub_180111498 @ 0x180111498
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_180112150 @ 0x180112150 (sub_180112150.c)
 * Callees:
 *     sub_180007AAC @ 0x180007AAC (sub_180007AAC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180111498(__int64 a1, int a2)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return sub_1800B27BC((volatile signed __int32 **)(a1 + 208));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 208));
  result = sub_180007AAC();
  if ( (int)result < 0 )
    return sub_180145174(
             retaddr,
             622LL,
             "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
             (unsigned int)result);
  return result;
}
