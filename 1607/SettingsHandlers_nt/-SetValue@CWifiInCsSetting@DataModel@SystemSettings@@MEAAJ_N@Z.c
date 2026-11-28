/*
 * XREFs of ?SetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801A8C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CWifiInCsSetting::SetValue(
        SystemSettings::DataModel::CWifiInCsSetting *this,
        char a2)
{
  signed int active; // edi
  GUID *SchemeGuid; // [rsp+50h] [rbp+18h] BYREF

  SchemeGuid = 0LL;
  active = -2147467259;
  PowerGetActiveScheme(0LL, &SchemeGuid);
  if ( !PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, &GUID_CONNECTIVITY_IN_STANDBY) && SchemeGuid )
  {
    active = PowerWriteDCValueIndex(0LL, SchemeGuid, &NO_SUBGROUP_GUID, &GUID_CONNECTIVITY_IN_STANDBY, a2 != 0);
    if ( !active )
      active = PowerSetActiveScheme(0LL, SchemeGuid);
    if ( active > 0 )
      active = (unsigned __int16)active | 0x80070000;
    LocalFree(SchemeGuid);
  }
  return (unsigned int)active;
}
