/*
 * XREFs of sub_1802498B8 @ 0x1802498B8
 * Callers:
 *     sub_180248E40 @ 0x180248E40 (sub_180248E40.c)
 *     sub_18025F280 @ 0x18025F280 (sub_18025F280.c)
 *     sub_180415AC0 @ 0x180415AC0 (sub_180415AC0.c)
 *     sub_180415D40 @ 0x180415D40 (sub_180415D40.c)
 *     sub_180415E20 @ 0x180415E20 (sub_180415E20.c)
 *     sub_180415F00 @ 0x180415F00 (sub_180415F00.c)
 *     sub_180415FE0 @ 0x180415FE0 (sub_180415FE0.c)
 *     sub_18042A450 @ 0x18042A450 (sub_18042A450.c)
 *     sub_18047A5C0 @ 0x18047A5C0 (sub_18047A5C0.c)
 *     sub_18047B750 @ 0x18047B750 (sub_18047B750.c)
 * Callees:
 *     sub_18041D790 @ 0x18041D790 (sub_18041D790.c)
 */

__int64 __fastcall sub_1802498B8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041D790(v1);
  }
  return result;
}
