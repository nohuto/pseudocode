/*
 * XREFs of ?TabletModeChanged@CDesktopPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180419B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopPositioner::TabletModeChanged(CDesktopPositioner *this, _TABLETMODESTATE tabletMode)
{
  if ( tabletMode != LODWORD(this->_spunkDirectSite.ptr_) )
    LODWORD(this->_spunkDirectSite.ptr_) = tabletMode;
  return 0LL;
}
