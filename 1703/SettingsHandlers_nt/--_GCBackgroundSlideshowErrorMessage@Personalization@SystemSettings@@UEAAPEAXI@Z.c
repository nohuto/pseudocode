/*
 * XREFs of ??_GCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180176410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ @ 0x180176278 (--1CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *__fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::`scalar deleting destructor'(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::~CBackgroundSlideshowErrorMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
