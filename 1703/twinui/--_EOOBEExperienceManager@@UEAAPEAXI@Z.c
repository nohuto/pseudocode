/*
 * XREFs of ??_EOOBEExperienceManager@@UEAAPEAXI@Z @ 0x18036A58C
 * Callers:
 *     ??_EOOBEExperienceManager@@WCA@EAAPEAXI@Z @ 0x180133C90 (--_EOOBEExperienceManager@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1OOBEExperienceManager@@UEAA@XZ @ 0x180369D18 (--1OOBEExperienceManager@@UEAA@XZ.c)
 */

OOBEExperienceManager *__fastcall OOBEExperienceManager::`vector deleting destructor'(
        OOBEExperienceManager *this,
        char a2)
{
  OOBEExperienceManager::~OOBEExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
