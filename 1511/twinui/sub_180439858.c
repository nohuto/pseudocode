/*
 * XREFs of sub_180439858 @ 0x180439858
 * Callers:
 *     sub_18043C600 @ 0x18043C600 (sub_18043C600.c)
 * Callees:
 *     sub_180439FC8 @ 0x180439FC8 (sub_180439FC8.c)
 */

__int64 __fastcall sub_180439858(__int64 a1)
{
  try
  {
    sub_180439FC8(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
