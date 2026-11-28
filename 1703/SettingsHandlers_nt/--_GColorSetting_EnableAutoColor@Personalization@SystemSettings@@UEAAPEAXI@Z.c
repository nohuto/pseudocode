/*
 * XREFs of ??_GColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801790E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAA@XZ @ 0x180178B1C (--1ColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_EnableAutoColor *__fastcall SystemSettings::Personalization::ColorSetting_EnableAutoColor::`scalar deleting destructor'(
        SystemSettings::Personalization::ColorSetting_EnableAutoColor *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_EnableAutoColor::~ColorSetting_EnableAutoColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
