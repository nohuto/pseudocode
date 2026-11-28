/*
 * XREFs of sub_180060CF0 @ 0x180060CF0
 * Callers:
 *     sub_18002CB40 @ 0x18002CB40 (sub_18002CB40.c)
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180060CF0(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = a3 & a2 | *(_DWORD *)(a1 + 264) & (unsigned int)~a3;
  *(_DWORD *)(a1 + 264) = result;
  return result;
}
