/*
 * XREFs of ??_GDevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801BAF40
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801BACB0 (--1DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetDoubleClickAction *__fastcall SystemSettings::PenSettings::DevicesPenSetDoubleClickAction::`scalar deleting destructor'(
        SystemSettings::PenSettings::DevicesPenSetDoubleClickAction *this,
        char a2)
{
  SystemSettings::PenSettings::DevicesPenSetActionBase::~DevicesPenSetActionBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
