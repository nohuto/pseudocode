/*
 * XREFs of ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801419D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ @ 0x1801416BC (--1BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *__fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vector deleting destructor'(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::~BackgroundSlideshowEnabledOnBattery(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
