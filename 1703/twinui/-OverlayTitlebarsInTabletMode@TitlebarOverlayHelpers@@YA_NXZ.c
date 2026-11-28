/*
 * XREFs of ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1804E9E5C
 * Callers:
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x1802536F0 (-v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180253860 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180457544 (-CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfigurati.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18007E584 (SHRegGetUSDWORDW.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 */

char __fastcall TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode()
{
  TRIBIT v0; // eax
  char v1; // bl
  int USDWORDW; // eax

  v0 = allowOverlay;
  v1 = 0;
  if ( allowOverlay == TRIBIT_UNDEFINED )
  {
    USDWORDW = SHRegGetUSDWORDW(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 L"AllowTitlebarOverlay",
                 0xFFFFFFFF);
    if ( USDWORDW != -1 )
    {
      if ( USDWORDW )
      {
        allowOverlay = TRIBIT_TRUE;
        return TabletModeHelpers::IsTabletMode();
      }
      goto LABEL_5;
    }
    if ( IsPPIEdition() )
    {
LABEL_5:
      allowOverlay = TRIBIT_FALSE;
      return v1;
    }
    v0 = TRIBIT_TRUE;
    allowOverlay = TRIBIT_TRUE;
  }
  if ( v0 == TRIBIT_TRUE )
    return TabletModeHelpers::IsTabletMode();
  return v1;
}
