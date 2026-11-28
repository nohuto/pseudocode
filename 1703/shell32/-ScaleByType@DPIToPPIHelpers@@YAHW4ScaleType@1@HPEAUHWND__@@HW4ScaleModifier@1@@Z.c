/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804D0A1C
 * Callers:
 *     s_OnMeasureItem @ 0x1801055D8 (s_OnMeasureItem.c)
 *     s_OnDrawItem @ 0x18010596C (s_OnDrawItem.c)
 *     s_DrawGlyph @ 0x1804D00C8 (s_DrawGlyph.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleByType(int a1, int a2, HWND a3, int a4)
{
  if ( a1 == 1 )
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0);
  else
    return DPIToPPIHelpers::ScaleBySpecificDPI(a2, a4, 0);
}
