/*
 * XREFs of sub_1801656A0 @ 0x1801656A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801656A0(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 328);
  *(_DWORD *)(a1 + 324) = result;
  return result;
}
