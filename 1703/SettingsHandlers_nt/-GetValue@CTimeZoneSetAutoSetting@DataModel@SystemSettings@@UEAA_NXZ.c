/*
 * XREFs of ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800F2CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800F2E50 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     IsTimeZoneAutoUpdateEnabled @ 0x18028ADB4 (IsTimeZoneAutoUpdateEnabled.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(this) )
  {
    v3 = 0;
    if ( (int)IsTimeZoneAutoUpdateEnabled(&v3) >= 0 )
      return v3 == 1;
  }
  return v1;
}
