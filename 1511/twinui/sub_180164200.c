/*
 * XREFs of sub_180164200 @ 0x180164200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180164200(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = a3 & a2 | *(_DWORD *)(a1 + 204) & (unsigned int)~a3;
  *(_DWORD *)(a1 + 204) = result;
  return result;
}
