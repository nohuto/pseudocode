/*
 * XREFs of ?GetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801A85B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CWifiInCsSetting::GetValue(
        SystemSettings::DataModel::CWifiInCsSetting *this)
{
  bool v1; // bl
  int Buffer; // [rsp+58h] [rbp+10h] BYREF
  DWORD BufferSize; // [rsp+60h] [rbp+18h] BYREF
  GUID *ActivePolicyGuid; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0;
  v1 = 1;
  BufferSize = 4;
  if ( !PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, &GUID_CONNECTIVITY_IN_STANDBY) )
  {
    ActivePolicyGuid = 0LL;
    if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
    {
      if ( ActivePolicyGuid )
      {
        if ( !PowerReadDCValue(
                0LL,
                ActivePolicyGuid,
                &NO_SUBGROUP_GUID,
                &GUID_CONNECTIVITY_IN_STANDBY,
                0LL,
                (PUCHAR)&Buffer,
                &BufferSize) )
          v1 = Buffer == 1;
        LocalFree(ActivePolicyGuid);
      }
    }
  }
  return v1;
}
