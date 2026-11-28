/*
 * XREFs of ??_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015AB40
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ @ 0x18015A9C4 (--1LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenChooseBackgroundType *__fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenChooseBackgroundType::~LockScreenChooseBackgroundType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
