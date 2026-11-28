/*
 * XREFs of sub_18012B05C @ 0x18012B05C
 * Callers:
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 * Callees:
 *     sub_18012B084 @ 0x18012B084 (sub_18012B084.c)
 */

__int64 __fastcall sub_18012B05C(__int64 a1)
{
  try
  {
    sub_18012B084(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
