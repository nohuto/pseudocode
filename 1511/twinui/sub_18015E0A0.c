/*
 * XREFs of sub_18015E0A0 @ 0x18015E0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015E0A0(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 64) = a2;
  result = 0LL;
  *(_BYTE *)(a1 + 68) = 1;
  return result;
}
