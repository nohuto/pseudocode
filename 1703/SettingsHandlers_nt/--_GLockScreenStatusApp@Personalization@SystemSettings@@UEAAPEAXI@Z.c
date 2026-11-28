/*
 * XREFs of ??_GLockScreenStatusApp@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017FCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenStatusApp@Personalization@SystemSettings@@UEAA@XZ @ 0x18017FA6C (--1LockScreenStatusApp@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusApp *__fastcall SystemSettings::Personalization::LockScreenStatusApp::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusApp *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenStatusApp::~LockScreenStatusApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
