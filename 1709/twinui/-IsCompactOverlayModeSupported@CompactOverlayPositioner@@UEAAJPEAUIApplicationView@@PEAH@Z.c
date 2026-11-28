/*
 * XREFs of ?IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1801E6220
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayModeSupported(
        CompactOverlayPositioner *this,
        IApplicationView *__formal,
        int *result)
{
  BOOL v4; // ecx
  __int64 v5; // rax

  v4 = !IsPPIEdition();
  v5 = 0LL;
  *result = v4;
  return v5;
}
