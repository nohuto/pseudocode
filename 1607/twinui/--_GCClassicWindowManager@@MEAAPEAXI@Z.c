/*
 * XREFs of ??_GCClassicWindowManager@@MEAAPEAXI@Z @ 0x1802972C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClassicWindowManager@@MEAA@XZ @ 0x180296ECC (--1CClassicWindowManager@@MEAA@XZ.c)
 */

CClassicWindowManager *__fastcall CClassicWindowManager::`scalar deleting destructor'(
        CClassicWindowManager *this,
        char a2)
{
  CClassicWindowManager::~CClassicWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
