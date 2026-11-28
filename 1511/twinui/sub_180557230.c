/*
 * XREFs of sub_180557230 @ 0x180557230
 * Callers:
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 * Callees:
 *     sub_18054B49C @ 0x18054B49C (sub_18054B49C.c)
 *     sub_180557320 @ 0x180557320 (sub_180557320.c)
 */

__int64 __fastcall sub_180557230(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = 0;
  if ( (unsigned int)sub_18054B49C(a1, 0x20000000u) && (int)sub_180557320(a1, v4, &v6) >= 0 )
    return v6 != 0;
  return v3;
}
