/*
 * XREFs of ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x1803625B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicePickerExperienceManager@@UEAA@XZ @ 0x180362234 (--1CDevicePickerExperienceManager@@UEAA@XZ.c)
 */

CDevicePickerExperienceManager *__fastcall CDevicePickerExperienceManager::`vector deleting destructor'(
        CDevicePickerExperienceManager *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CDevicePickerExperienceManager::~CDevicePickerExperienceManager(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
