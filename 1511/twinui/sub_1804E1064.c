/*
 * XREFs of sub_1804E1064 @ 0x1804E1064
 * Callers:
 *     sub_1804E14B0 @ 0x1804E14B0 (sub_1804E14B0.c)
 * Callees:
 *     sub_1804E12A0 @ 0x1804E12A0 (sub_1804E12A0.c)
 */

__int64 __fastcall sub_1804E1064(__int64 a1)
{
  try
  {
    sub_1804E12A0(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
