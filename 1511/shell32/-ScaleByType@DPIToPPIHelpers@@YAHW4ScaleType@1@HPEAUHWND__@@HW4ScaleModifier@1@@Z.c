/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805CFA74
 * Callers:
 *     sub_18016098C @ 0x18016098C (sub_18016098C.c)
 *     sub_180160D08 @ 0x180160D08 (sub_180160D08.c)
 *     sub_1805CF13C @ 0x1805CF13C (sub_1805CF13C.c)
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
