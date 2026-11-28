/*
 * XREFs of ?TabletModeChanged@JointDivider@@UEAAJ_N@Z @ 0x18046F140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall JointDivider::TabletModeChanged(JointDivider *this, bool tabletMode)
{
  if ( !tabletMode )
    ShowWindow(*(HWND *)&this->gap18, 0);
  return 0LL;
}
