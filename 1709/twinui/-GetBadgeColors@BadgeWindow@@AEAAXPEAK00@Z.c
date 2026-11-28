/*
 * XREFs of ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x18023A3E8
 * Callers:
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x18023AB34 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800E6CB4 (-IsHighContrast@@YAHXZ.c)
 */

void __fastcall BadgeWindow::GetBadgeColors(
        BadgeWindow *this,
        unsigned int *badgePlateBackgroundColor,
        unsigned int *textPlateBackgroundColor,
        unsigned int *textColor)
{
  DWORD SysColor; // eax
  int v8; // ecx

  *badgePlateBackgroundColor = 13421772;
  *textPlateBackgroundColor = 13421772;
  *textColor = 0;
  if ( this->m_trackingMouse )
  {
    if ( !(unsigned int)IsHighContrast() )
    {
      *badgePlateBackgroundColor = 10066329;
      *textPlateBackgroundColor = 10066329;
      return;
    }
    *badgePlateBackgroundColor = GetSysColor(13);
    SysColor = GetSysColor(13);
    v8 = 14;
  }
  else
  {
    if ( !(unsigned int)IsHighContrast() )
      return;
    *badgePlateBackgroundColor = GetSysColor(15);
    SysColor = GetSysColor(15);
    v8 = 18;
  }
  *textPlateBackgroundColor = SysColor;
  *textColor = GetSysColor(v8);
}
