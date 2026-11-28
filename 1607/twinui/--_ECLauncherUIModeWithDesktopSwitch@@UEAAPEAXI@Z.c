/*
 * XREFs of ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x18058A720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLauncherUIMode@@UEAA@XZ @ 0x1802CB66C (--1CLauncherUIMode@@UEAA@XZ.c)
 */

CLauncherUIModeWithDesktopSwitch *__fastcall CLauncherUIModeWithDesktopSwitch::`vector deleting destructor'(
        CLauncherUIModeWithDesktopSwitch *this,
        char a2)
{
  CLauncherUIMode::~CLauncherUIMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
