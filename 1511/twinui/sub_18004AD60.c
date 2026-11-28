/*
 * XREFs of sub_18004AD60 @ 0x18004AD60
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_1801752FC @ 0x1801752FC (sub_1801752FC.c)
 * Callees:
 *     sub_1801F3C50 @ 0x1801F3C50 (sub_1801F3C50.c)
 */

__int64 __fastcall sub_18004AD60(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    sub_1801F3C50();
  }
  return sub_1800D9E60(a1 + 8);
}
