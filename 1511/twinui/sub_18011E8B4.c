/*
 * XREFs of sub_18011E8B4 @ 0x18011E8B4
 * Callers:
 *     sub_18011E0DC @ 0x18011E0DC (sub_18011E0DC.c)
 *     sub_18011E278 @ 0x18011E278 (sub_18011E278.c)
 *     sub_1801251D0 @ 0x1801251D0 (sub_1801251D0.c)
 *     sub_18012528C @ 0x18012528C (sub_18012528C.c)
 *     sub_180125684 @ 0x180125684 (sub_180125684.c)
 *     sub_180125724 @ 0x180125724 (sub_180125724.c)
 *     sub_18013A480 @ 0x18013A480 (sub_18013A480.c)
 *     sub_18013F280 @ 0x18013F280 (sub_18013F280.c)
 *     sub_1801E33F8 @ 0x1801E33F8 (sub_1801E33F8.c)
 *     sub_18028FBC8 @ 0x18028FBC8 (sub_18028FBC8.c)
 * Callees:
 *     sub_18011E8E0 @ 0x18011E8E0 (sub_18011E8E0.c)
 */

__int64 __fastcall sub_18011E8B4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18011E8E0(v1);
  }
  return result;
}
