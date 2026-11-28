/*
 * XREFs of ??_GWelcomeBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017B4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A9A4 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::WelcomeBackgroundSingleton *__fastcall SystemSettings::Personalization::WelcomeBackgroundSingleton::`scalar deleting destructor'(
        SystemSettings::Personalization::WelcomeBackgroundSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::WelcomeBackgroundSingleton::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
