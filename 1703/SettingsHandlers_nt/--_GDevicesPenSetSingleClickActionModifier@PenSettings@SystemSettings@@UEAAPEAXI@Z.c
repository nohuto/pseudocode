/*
 * XREFs of ??_GDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801BAF10
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801BAD14 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier *__fastcall SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`scalar deleting destructor'(
        SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier *this,
        char a2)
{
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase::~DevicesPenSetActionModifierBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
