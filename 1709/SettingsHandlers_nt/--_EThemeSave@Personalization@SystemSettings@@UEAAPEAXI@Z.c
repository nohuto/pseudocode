/*
 * XREFs of ??_EThemeSave@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180167FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeSave@Personalization@SystemSettings@@UEAA@XZ @ 0x180167D74 (--1ThemeSave@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeSave *__fastcall SystemSettings::Personalization::ThemeSave::`vector deleting destructor'(
        SystemSettings::Personalization::ThemeSave *this,
        char a2)
{
  SystemSettings::Personalization::ThemeSave::~ThemeSave(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
