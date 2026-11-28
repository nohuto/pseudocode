/*
 * XREFs of ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801927B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x180192674 (--1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenOverlayEnabled::~LockScreenOverlayEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
