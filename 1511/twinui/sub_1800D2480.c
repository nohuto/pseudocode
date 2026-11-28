/*
 * XREFs of sub_1800D2480 @ 0x1800D2480
 * Callers:
 *     sub_1800D229C @ 0x1800D229C (sub_1800D229C.c)
 * Callees:
 *     sub_1800D263C @ 0x1800D263C (sub_1800D263C.c)
 */

__int64 __fastcall sub_1800D2480(__int64 a1)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1800D263C(*(_QWORD *)(a1 + 8));
  if ( (int)result < 0 )
    return sub_180145174(
             retaddr,
             26LL,
             "shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp",
             (unsigned int)result);
  return result;
}
