/*
 * XREFs of ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z @ 0x1800513E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x180051414 (--1CReadingPaneModuleHost@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CReadingPaneModuleHost *__fastcall CReadingPaneModuleHost::`scalar deleting destructor'(
        CReadingPaneModuleHost *this,
        char a2)
{
  CReadingPaneModuleHost::~CReadingPaneModuleHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
