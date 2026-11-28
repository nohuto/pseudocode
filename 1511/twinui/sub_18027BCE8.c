/*
 * XREFs of sub_18027BCE8 @ 0x18027BCE8
 * Callers:
 *     sub_18027C032 @ 0x18027C032 (sub_18027C032.c)
 * Callees:
 *     sub_18027BD88 @ 0x18027BD88 (sub_18027BD88.c)
 */

__int64 __fastcall sub_18027BCE8(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return sub_18027BD88();
  }
  return result;
}
