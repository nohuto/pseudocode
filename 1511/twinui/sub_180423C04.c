/*
 * XREFs of sub_180423C04 @ 0x180423C04
 * Callers:
 *     sub_1804230F4 @ 0x1804230F4 (sub_1804230F4.c)
 *     sub_180429240 @ 0x180429240 (sub_180429240.c)
 *     sub_18042938C @ 0x18042938C (sub_18042938C.c)
 * Callees:
 *     sub_180424B90 @ 0x180424B90 (sub_180424B90.c)
 */

__int64 __fastcall sub_180423C04(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180424B90(v4);
  *a1 = a2;
  return result;
}
