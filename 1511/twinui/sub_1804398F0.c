/*
 * XREFs of sub_1804398F0 @ 0x1804398F0
 * Callers:
 *     sub_18043CAA4 @ 0x18043CAA4 (sub_18043CAA4.c)
 * Callees:
 *     sub_18043A144 @ 0x18043A144 (sub_18043A144.c)
 */

__int64 __fastcall sub_1804398F0(__int64 a1)
{
  try
  {
    sub_18043A144(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
