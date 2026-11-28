/*
 * XREFs of ??_GShellTargetingTracker@@UEAAPEAXI@Z @ 0x18041AF94
 * Callers:
 *     ??_EShellTargetingTracker@@WCA@EAAPEAXI@Z @ 0x1801377C0 (--_EShellTargetingTracker@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x18041AE48 (--1ShellTargetingTracker@@UEAA@XZ.c)
 */

ShellTargetingTracker *__fastcall ShellTargetingTracker::`scalar deleting destructor'(
        ShellTargetingTracker *this,
        char a2)
{
  ShellTargetingTracker::~ShellTargetingTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
