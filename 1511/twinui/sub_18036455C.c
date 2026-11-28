/*
 * XREFs of sub_18036455C @ 0x18036455C
 * Callers:
 *     sub_1803621D4 @ 0x1803621D4 (sub_1803621D4.c)
 *     sub_180363B18 @ 0x180363B18 (sub_180363B18.c)
 *     sub_180363CC8 @ 0x180363CC8 (sub_180363CC8.c)
 *     sub_1803645A0 @ 0x1803645A0 (sub_1803645A0.c)
 * Callees:
 *     sub_1804CBC10 @ 0x1804CBC10 (sub_1804CBC10.c)
 */

__int64 __fastcall sub_18036455C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804CBC10(v1);
  }
  return result;
}
