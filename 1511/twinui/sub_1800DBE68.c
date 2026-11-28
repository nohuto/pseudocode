/*
 * XREFs of sub_1800DBE68 @ 0x1800DBE68
 * Callers:
 *     sub_1800DB768 @ 0x1800DB768 (sub_1800DB768.c)
 *     sub_1801DCB20 @ 0x1801DCB20 (sub_1801DCB20.c)
 * Callees:
 *     sub_1800DBE90 @ 0x1800DBE90 (sub_1800DBE90.c)
 */

__int64 __fastcall sub_1800DBE68(__int64 a1)
{
  try
  {
    sub_1800DBE90(a1);
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
