/*
 * XREFs of sub_1C0004370 @ 0x1C0004370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 */

__int64 __fastcall sub_1C0004370(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (result & 2) == 0 )
    return sub_1C000F600(a1, a2, 13LL, 0LL, 0LL, 0LL);
  return result;
}
