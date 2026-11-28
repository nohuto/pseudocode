/*
 * XREFs of ??_EIsGameManager@@UEAAPEAXI@Z @ 0x1801F1590
 * Callers:
 *     <none>
 * Callees:
 *     ??1IsGameManager@@UEAA@XZ @ 0x1801F148C (--1IsGameManager@@UEAA@XZ.c)
 */

IsGameManager *__fastcall IsGameManager::`vector deleting destructor'(IsGameManager *this, char a2)
{
  IsGameManager::~IsGameManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
