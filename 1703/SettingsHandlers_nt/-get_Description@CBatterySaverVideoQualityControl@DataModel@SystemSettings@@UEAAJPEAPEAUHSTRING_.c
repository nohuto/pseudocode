/*
 * XREFs of ?get_Description@CBatterySaverVideoQualityControl@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009BF20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverVideoQualityControl::get_Description(
        SystemSettings::DataModel::CBatterySaverVideoQualityControl *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"BatterySaver_SettingsPage_VideoQualityBiasTextDescription",
                         a2,
                         a3);
  v4 = ResourceStringById;
  if ( ResourceStringById >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x20,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysavervideoqualitycontrol.cpp",
    (const char *)(unsigned int)ResourceStringById);
  return v4;
}
