/*
 * XREFs of sub_180059128 @ 0x180059128
 * Callers:
 *     sub_180059080 @ 0x180059080 (sub_180059080.c)
 * Callees:
 *     sub_180051960 @ 0x180051960 (sub_180051960.c)
 */

__int64 __fastcall sub_180059128(__int64 **a1)
{
  try
  {
    sub_180051960(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
