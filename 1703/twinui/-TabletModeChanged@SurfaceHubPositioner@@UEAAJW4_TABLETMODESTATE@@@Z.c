/*
 * XREFs of ?TabletModeChanged@SurfaceHubPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180417C40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsPPIFullFrameUI@@YA_NXZ @ 0x180417B6C (-IsPPIFullFrameUI@@YA_NXZ.c)
 */

__int64 __fastcall SurfaceHubPositioner::TabletModeChanged(SurfaceHubPositioner *this, unsigned int tabletMode)
{
  char v2; // bl

  v2 = 1;
  this->_dwGITCookie = tabletMode;
  if ( tabletMode != 1 || !IsPPIEdition() || IsPPIFullFrameUI() )
    v2 = 0;
  this->m_monitorChangesCookie.m_unregisterFunction._Space._Alias[8] = v2;
  return 0LL;
}
