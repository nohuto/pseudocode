/*
 * XREFs of ??_GCDualModeAppOpen@@EEAAPEAXI@Z @ 0x1803EE5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDualModeAppOpen@@EEAA@XZ @ 0x1803EE4BC (--1CDualModeAppOpen@@EEAA@XZ.c)
 */

CDualModeAppOpen *__fastcall CDualModeAppOpen::`scalar deleting destructor'(CDualModeAppOpen *this, char a2)
{
  CDualModeAppOpen::~CDualModeAppOpen(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
