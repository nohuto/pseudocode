/*
 * XREFs of sub_18033DE9C @ 0x18033DE9C
 * Callers:
 *     sub_18033B50C @ 0x18033B50C (sub_18033B50C.c)
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18033DE9C(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 8) )
    return *(_DWORD *)(a1 + 16) != 0;
  return result;
}
