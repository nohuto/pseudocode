/*
 * XREFs of ??_GShellTargetingTracker@@UEAAPEAXI@Z @ 0x1803E5B58
 * Callers:
 *     ??_EShellTargetingTracker@@WCI@EAAPEAXI@Z @ 0x18010C710 (--_EShellTargetingTracker@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x1803E5A10 (--1ShellTargetingTracker@@UEAA@XZ.c)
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
