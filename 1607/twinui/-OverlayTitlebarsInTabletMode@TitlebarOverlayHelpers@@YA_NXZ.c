/*
 * XREFs of ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x18005ED30
 * Callers:
 *     ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18005EC0C (-CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfigurati.c)
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18034F930 (-v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18034FAA0 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     SHRegGetUSDWORDW @ 0x1801894EC (SHRegGetUSDWORDW.c)
 */

char __fastcall TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(TitlebarOverlayHelpers *this)
{
  int v1; // eax
  char v2; // bl
  int USDWORDW; // eax

  v1 = dword_180780F6C;
  v2 = 0;
  if ( !dword_180780F6C )
  {
    USDWORDW = SHRegGetUSDWORDW(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 L"AllowTitlebarOverlay");
    if ( USDWORDW == -1 )
    {
      if ( !IsPPIEdition() )
      {
        v1 = 1;
        dword_180780F6C = 1;
        goto LABEL_2;
      }
    }
    else if ( USDWORDW )
    {
      dword_180780F6C = 1;
      return TabletModeHelpers::IsTabletMode(this);
    }
    dword_180780F6C = 2;
    return v2;
  }
LABEL_2:
  if ( v1 == 1 )
    return TabletModeHelpers::IsTabletMode(this);
  return v2;
}
