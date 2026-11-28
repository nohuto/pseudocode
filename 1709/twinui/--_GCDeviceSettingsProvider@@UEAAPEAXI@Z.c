/*
 * XREFs of ??_GCDeviceSettingsProvider@@UEAAPEAXI@Z @ 0x1803A6A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x1803A69E4 (--1CDeviceSettingsProvider@@UEAA@XZ.c)
 */

CDeviceSettingsProvider *__fastcall CDeviceSettingsProvider::`scalar deleting destructor'(
        CDeviceSettingsProvider *this,
        char a2)
{
  CDeviceSettingsProvider::~CDeviceSettingsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
