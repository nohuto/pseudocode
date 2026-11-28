/*
 * XREFs of sub_18015C760 @ 0x18015C760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015C760(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = a3 & a2 | *(_DWORD *)(a1 + 16) & (unsigned int)~a2;
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
