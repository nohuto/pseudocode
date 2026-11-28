/*
 * XREFs of ??_GBackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18016AB40
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ @ 0x18016A744 (--1BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundCycleSlideshow *__fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundCycleSlideshow::~BackgroundCycleSlideshow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
