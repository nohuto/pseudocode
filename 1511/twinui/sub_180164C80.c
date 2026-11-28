/*
 * XREFs of sub_180164C80 @ 0x180164C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180164C80(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 20) = a3;
  return result;
}
