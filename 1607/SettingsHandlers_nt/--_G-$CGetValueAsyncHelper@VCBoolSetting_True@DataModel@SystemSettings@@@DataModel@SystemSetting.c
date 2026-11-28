/*
 * XREFs of ??_G?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FAAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FA5D8 (--1-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 */

SystemSettings::DataModel::CBoolSetting *__fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::`scalar deleting destructor'(
        SystemSettings::DataModel::CBoolSetting *a1,
        char a2)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::~CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
