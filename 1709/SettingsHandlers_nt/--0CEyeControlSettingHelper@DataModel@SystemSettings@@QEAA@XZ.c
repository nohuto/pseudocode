/*
 * XREFs of ??0CEyeControlSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180014B04
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x180001740 (SystemSettings--DataModel--_dynamic_initializer_for__s_EyeControlHelper__.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A88C (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CEyeControlSettingHelper::CEyeControlSettingHelper(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>(&qword_1803C1080);
  byte_1803C1138 = 0;
  qword_1803C1080 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable';
  result = &qword_1803C1080;
  qword_1803C1128 = (__int64)L"Software\\Microsoft\\Input\\EC";
  qword_1803C1130 = (__int64)L"ECHardware";
  return result;
}
