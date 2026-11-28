/*
 * XREFs of sub_180059350 @ 0x180059350
 * Callers:
 *     sub_180054670 @ 0x180054670 (sub_180054670.c)
 * Callees:
 *     sub_1800591D4 @ 0x1800591D4 (sub_1800591D4.c)
 */

__int64 __fastcall sub_180059350(__int64 a1)
{
  try
  {
    sub_1800591D4(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
