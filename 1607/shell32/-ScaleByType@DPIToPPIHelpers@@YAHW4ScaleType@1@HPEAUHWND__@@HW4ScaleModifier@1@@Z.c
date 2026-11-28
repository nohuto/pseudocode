/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1801880C4
 * Callers:
 *     s_DrawGlyph @ 0x180187E74 (s_DrawGlyph.c)
 *     s_OnMeasureItem @ 0x1801988A4 (s_OnMeasureItem.c)
 *     s_OnDrawItem @ 0x180198C88 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleByType(int a1, unsigned int a2, __int64 a3, int a4)
{
  if ( a1 == 1 )
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0LL);
  else
    return MulDiv(a2, a4, 96);
}
