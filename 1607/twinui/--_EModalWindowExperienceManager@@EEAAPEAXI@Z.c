/*
 * XREFs of ??_EModalWindowExperienceManager@@EEAAPEAXI@Z @ 0x18040EB38
 * Callers:
 *     ??_EModalWindowExperienceManager@@GCI@EAAPEAXI@Z @ 0x1801E4F70 (--_EModalWindowExperienceManager@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ModalWindowExperienceManager@@EEAA@XZ @ 0x18040DE98 (--1ModalWindowExperienceManager@@EEAA@XZ.c)
 */

ModalWindowExperienceManager *__fastcall ModalWindowExperienceManager::`vector deleting destructor'(
        ModalWindowExperienceManager *this,
        char a2)
{
  ModalWindowExperienceManager::~ModalWindowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
