/*
 * XREFs of sub_1804C7620 @ 0x1804C7620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C7620(__int64 a1, char a2, char a3, char a4, char a5, char a6, char a7)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 72) = (a5 != 0 ? 8 : 0) | (a4 != 0 ? 4 : 0) | (a3 != 0 ? 2 : 0) | (a2 != 0);
  result = 0LL;
  *(_DWORD *)(a1 + 76) = (a7 != 0 ? 2 : 0) | (a6 != 0);
  return result;
}
