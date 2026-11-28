/*
 * XREFs of ??_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801719E0
 * Callers:
 *     ??_ECSlideshowSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z @ 0x180041E50 (--_ECSlideshowSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180013200 (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowSingleton *__fastcall SystemSettings::Personalization::CSlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSingleton::~CSlideshowSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
