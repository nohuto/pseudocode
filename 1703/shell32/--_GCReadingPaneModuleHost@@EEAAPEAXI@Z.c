/*
 * XREFs of ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z @ 0x18000D510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x18000D53C (--1CReadingPaneModuleHost@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
