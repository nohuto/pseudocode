/*
 * XREFs of sub_180163DC0 @ 0x180163DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180163DC0(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 384) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 380) = a2;
  return result;
}
