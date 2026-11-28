/*
 * XREFs of sub_1801641D0 @ 0x1801641D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801641D0(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = (unsigned int)~a3;
  *(_DWORD *)(a1 + 608) &= result;
  *(_DWORD *)(a1 + 608) |= a3 & a2;
  return result;
}
