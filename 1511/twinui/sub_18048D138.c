/*
 * XREFs of sub_18048D138 @ 0x18048D138
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_18048D308 @ 0x18048D308 (sub_18048D308.c)
 */

__int64 __fastcall sub_18048D138(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return sub_18048D308();
  }
  return result;
}
