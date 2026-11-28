/*
 * XREFs of ??_ECBackstackManager@@EEAAPEAXI@Z @ 0x1801E5C10
 * Callers:
 *     ??_ECBackstackManager@@GBA@EAAPEAXI@Z @ 0x18012C010 (--_ECBackstackManager@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBackstackManager@@EEAA@XZ @ 0x1801E5B00 (--1CBackstackManager@@EEAA@XZ.c)
 */

CBackstackManager *__fastcall CBackstackManager::`vector deleting destructor'(CBackstackManager *this, char a2)
{
  CBackstackManager::~CBackstackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
