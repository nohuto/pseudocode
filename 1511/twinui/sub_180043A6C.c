/*
 * XREFs of sub_180043A6C @ 0x180043A6C
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 * Callees:
 *     sub_180043A94 @ 0x180043A94 (sub_180043A94.c)
 */

__int64 __fastcall sub_180043A6C(__int64 a1)
{
  try
  {
    sub_180043A94(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
