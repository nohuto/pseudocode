/*
 * XREFs of ??_GTouchKeyboardExperienceManager@@EEAAPEAXI@Z @ 0x18041A608
 * Callers:
 *     ??_ETouchKeyboardExperienceManager@@GCI@EAAPEAXI@Z @ 0x1801E5470 (--_ETouchKeyboardExperienceManager@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TouchKeyboardExperienceManager@@EEAA@XZ @ 0x18041A2B0 (--1TouchKeyboardExperienceManager@@EEAA@XZ.c)
 */

TouchKeyboardExperienceManager *__fastcall TouchKeyboardExperienceManager::`scalar deleting destructor'(
        TouchKeyboardExperienceManager *this,
        char a2)
{
  TouchKeyboardExperienceManager::~TouchKeyboardExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
