/*
 * XREFs of ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801AE750
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801AE3C8 (--1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarLocation *__fastcall SystemSettings::Taskbar::TaskbarLocation::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarLocation *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarLocation::~TaskbarLocation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
