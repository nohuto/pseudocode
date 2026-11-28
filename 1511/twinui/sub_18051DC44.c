/*
 * XREFs of sub_18051DC44 @ 0x18051DC44
 * Callers:
 *     sub_18051CE60 @ 0x18051CE60 (sub_18051CE60.c)
 *     sub_18051D270 @ 0x18051D270 (sub_18051D270.c)
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 */

__int64 __fastcall sub_18051DC44(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180097310(v1 + 16);
  }
  return result;
}
