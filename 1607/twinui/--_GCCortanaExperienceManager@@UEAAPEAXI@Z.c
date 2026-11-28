/*
 * XREFs of ??_GCCortanaExperienceManager@@UEAAPEAXI@Z @ 0x18035BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCortanaExperienceManager@@UEAA@XZ @ 0x18035B51C (--1CCortanaExperienceManager@@UEAA@XZ.c)
 */

CCortanaExperienceManager *__fastcall CCortanaExperienceManager::`scalar deleting destructor'(
        CCortanaExperienceManager *this,
        char a2)
{
  CCortanaExperienceManager::~CCortanaExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
