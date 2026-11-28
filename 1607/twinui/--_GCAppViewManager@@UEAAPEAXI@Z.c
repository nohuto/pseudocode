/*
 * XREFs of ??_GCAppViewManager@@UEAAPEAXI@Z @ 0x18029B1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppViewManager@@UEAA@XZ @ 0x18029A7FC (--1CAppViewManager@@UEAA@XZ.c)
 */

CAppViewManager *__fastcall CAppViewManager::`scalar deleting destructor'(CAppViewManager *this, char a2)
{
  CAppViewManager::~CAppViewManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
