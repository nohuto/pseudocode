/*
 * XREFs of ??_GBackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ @ 0x180141750 (--1BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundSlideshowShuffle *__fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundSlideshowShuffle::~BackgroundSlideshowShuffle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
