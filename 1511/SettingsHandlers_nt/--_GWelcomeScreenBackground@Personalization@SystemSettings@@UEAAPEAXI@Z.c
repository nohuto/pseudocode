/*
 * XREFs of ??_GWelcomeScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180170F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1WelcomeScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180170EC4 (--1WelcomeScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::WelcomeScreenBackground *__fastcall SystemSettings::Personalization::WelcomeScreenBackground::`scalar deleting destructor'(
        SystemSettings::Personalization::WelcomeScreenBackground *this,
        char a2)
{
  SystemSettings::Personalization::WelcomeScreenBackground::~WelcomeScreenBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
