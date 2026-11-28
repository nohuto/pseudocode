/*
 * XREFs of sub_18004EED0 @ 0x18004EED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004F258 @ 0x18004F258 (sub_18004F258.c)
 */

__int64 __fastcall sub_18004EED0(__int64 a1)
{
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  result = sub_18004F258(
             *(_QWORD *)(a1 + 16),
             (int)a1 + 40,
             (int)a1 + 48,
             (int)a1 + 56,
             *(_DWORD *)(a1 + 64),
             *(_QWORD *)(a1 + 32));
  if ( (int)result < 0 )
    return sub_1800E45D0(
             retaddr,
             62LL,
             "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
             (unsigned int)result);
  return result;
}
