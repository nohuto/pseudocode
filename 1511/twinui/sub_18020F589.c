/*
 * XREFs of sub_18020F589 @ 0x18020F589
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27B0 @ 0x1800B27B0 (sub_1800B27B0.c)
 */

__int64 __fastcall sub_18020F589(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1800B27B0(a2 + 40);
  }
  return result;
}
