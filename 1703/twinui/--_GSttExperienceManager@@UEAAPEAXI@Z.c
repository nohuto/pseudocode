/*
 * XREFs of ??_GSttExperienceManager@@UEAAPEAXI@Z @ 0x18044C6EC
 * Callers:
 *     ??_ESttExperienceManager@@WCI@EAAPEAXI@Z @ 0x180137F40 (--_ESttExperienceManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x18044C29C (--1SttExperienceManager@@UEAA@XZ.c)
 */

SttExperienceManager *__fastcall SttExperienceManager::`scalar deleting destructor'(
        SttExperienceManager *this,
        char a2)
{
  SttExperienceManager::~SttExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
