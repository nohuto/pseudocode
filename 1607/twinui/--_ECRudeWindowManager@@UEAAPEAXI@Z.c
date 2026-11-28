/*
 * XREFs of ??_ECRudeWindowManager@@UEAAPEAXI@Z @ 0x1804B31C0
 * Callers:
 *     ??_ECRudeWindowManager@@WCA@EAAPEAXI@Z @ 0x1801E9DD0 (--_ECRudeWindowManager@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRudeWindowManager@@UEAA@XZ @ 0x1804B3044 (--1CRudeWindowManager@@UEAA@XZ.c)
 */

CRudeWindowManager *__fastcall CRudeWindowManager::`vector deleting destructor'(CRudeWindowManager *this, char a2)
{
  CRudeWindowManager::~CRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
