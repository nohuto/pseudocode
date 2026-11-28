/*
 * XREFs of sub_180348BD0 @ 0x180348BD0
 * Callers:
 *     sub_1803493F8 @ 0x1803493F8 (sub_1803493F8.c)
 *     sub_18034B894 @ 0x18034B894 (sub_18034B894.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 */

BOOL __fastcall sub_180348BD0(void **a1)
{
  void *v1; // rbx
  BOOL result; // eax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_1802D5774((__int64)v1);
    return sub_1800566C0(v1);
  }
  return result;
}
