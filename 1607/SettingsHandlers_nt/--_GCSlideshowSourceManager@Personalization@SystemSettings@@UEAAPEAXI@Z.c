/*
 * XREFs of ??_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180196820
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x180196300 (--1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Personalization::CSlideshowSourceManager::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSourceManager::~CSlideshowSourceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
