/*
 * XREFs of ??_GLockScreenStatusSlot@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801563E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenStatusSlot@Personalization@SystemSettings@@UEAA@XZ @ 0x18015616C (--1LockScreenStatusSlot@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusSlot *__fastcall SystemSettings::Personalization::LockScreenStatusSlot::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenStatusSlot::~LockScreenStatusSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
