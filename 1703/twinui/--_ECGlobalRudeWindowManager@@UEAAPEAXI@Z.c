/*
 * XREFs of ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x1803CB220
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@WBA@EAAPEAXI@Z @ 0x1801365F0 (--_ECGlobalRudeWindowManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x1803CAFEC (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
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
