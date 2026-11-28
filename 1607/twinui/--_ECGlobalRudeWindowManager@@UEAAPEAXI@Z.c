/*
 * XREFs of ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x1804B2878
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@WBA@EAAPEAXI@Z @ 0x1801E9D30 (--_ECGlobalRudeWindowManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x1804B1EBC (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 */

CGlobalRudeWindowManager *__fastcall CGlobalRudeWindowManager::`vector deleting destructor'(
        CGlobalRudeWindowManager *this,
        char a2)
{
  CGlobalRudeWindowManager::~CGlobalRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
