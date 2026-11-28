/*
 * XREFs of sub_1C0008478 @ 0x1C0008478
 * Callers:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     sub_1C00084B0 @ 0x1C00084B0 (sub_1C00084B0.c)
 *     sub_1C00085DC @ 0x1C00085DC (sub_1C00085DC.c)
 */

__int64 __fastcall sub_1C0008478(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1C00085DC(a1, a2, a3);
  if ( (int)result >= 0 )
    return sub_1C00084B0(a1, a2);
  return result;
}
