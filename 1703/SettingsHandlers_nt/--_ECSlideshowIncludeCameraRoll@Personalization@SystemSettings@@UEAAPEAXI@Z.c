/*
 * XREFs of ??_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018A5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAA@XZ @ 0x18018A218 (--1CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowIncludeCameraRoll *__fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowIncludeCameraRoll::~CSlideshowIncludeCameraRoll(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
