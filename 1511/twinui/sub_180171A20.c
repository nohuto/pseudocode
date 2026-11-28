/*
 * XREFs of sub_180171A20 @ 0x180171A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180171A20(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 68) = a2;
  result = 0LL;
  *(_BYTE *)(a1 + 20) = 1;
  return result;
}
