/*
 * XREFs of ??0CData@CDevicesPenIhmInkingWithTouchEnabled@PenSettings@SystemSettings@@QEAA@XZ @ 0x180011D64
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Devices_Pen_IhmInkingWithTouchEnabled__ @ 0x1800027B0 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Devices_Pen_IhmInkingWithT.c)
 * Callees:
 *     <none>
 */

int *__fastcall SystemSettings::PenSettings::CDevicesPenIhmInkingWithTouchEnabled::CData::CData(
        SystemSettings::PenSettings::CDevicesPenIhmInkingWithTouchEnabled::CData *this)
{
  char SystemMetrics; // al

  SystemMetrics = GetSystemMetrics(94);
  dword_1803BBDE0 = 3;
  qword_1803BBDF8 = -2147483647LL;
  qword_1803BBDE8 = (__int64)SystemSettings::PenSettings::CDevicesPenIhmInkingWithTouchEnabled::CreateInstance;
  byte_1803BBDF0 = (SystemMetrics & 0xC) == 0;
  qword_1803BBE00 = (__int64)L"Software\\Microsoft\\TabletTip\\1.7";
  qword_1803BBE08 = (__int64)L"EnableInkingWithTouch";
  return &dword_1803BBDE0;
}
