/*
 * XREFs of sub_180163D80 @ 0x180163D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180163D80(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = a3 & a2 | *(_DWORD *)(a1 + 456) & (unsigned int)~a3;
  *(_DWORD *)(a1 + 456) = result;
  return result;
}
