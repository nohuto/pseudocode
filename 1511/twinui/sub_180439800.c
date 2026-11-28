/*
 * XREFs of sub_180439800 @ 0x180439800
 * Callers:
 *     sub_18043CD10 @ 0x18043CD10 (sub_18043CD10.c)
 * Callees:
 *     sub_180594E1C @ 0x180594E1C (sub_180594E1C.c)
 */

__int64 __fastcall sub_180439800(__int64 a1)
{
  try
  {
    sub_180594E1C(*(_QWORD *)(**(_QWORD **)a1 + 312LL));
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
