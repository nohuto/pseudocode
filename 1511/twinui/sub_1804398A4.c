/*
 * XREFs of sub_1804398A4 @ 0x1804398A4
 * Callers:
 *     sub_18043C010 @ 0x18043C010 (sub_18043C010.c)
 * Callees:
 *     sub_18043A08C @ 0x18043A08C (sub_18043A08C.c)
 */

__int64 __fastcall sub_1804398A4(__int64 a1)
{
  try
  {
    sub_18043A08C(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
