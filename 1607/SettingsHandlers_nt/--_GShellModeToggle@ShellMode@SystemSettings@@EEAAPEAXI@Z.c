/*
 * XREFs of ??_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z @ 0x180090700
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x1800905CC (--1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::ShellMode::ShellModeToggle *__fastcall SystemSettings::ShellMode::ShellModeToggle::`scalar deleting destructor'(
        SystemSettings::ShellMode::ShellModeToggle *this,
        char a2)
{
  SystemSettings::ShellMode::ShellModeToggle::~ShellModeToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
