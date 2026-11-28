/*
 * XREFs of ??_GCBackgroundSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180184630
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x18018440C (--1CBackgroundSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Personalization::CBackgroundSourceManager::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSourceManager::~CBackgroundSourceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
