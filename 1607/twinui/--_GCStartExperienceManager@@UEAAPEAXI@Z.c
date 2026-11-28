/*
 * XREFs of ??_GCStartExperienceManager@@UEAAPEAXI@Z @ 0x18035EE50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStartExperienceManager@@UEAA@XZ @ 0x18035E800 (--1CStartExperienceManager@@UEAA@XZ.c)
 */

CStartExperienceManager *__fastcall CStartExperienceManager::`scalar deleting destructor'(
        CStartExperienceManager *this,
        char a2)
{
  CStartExperienceManager::~CStartExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
