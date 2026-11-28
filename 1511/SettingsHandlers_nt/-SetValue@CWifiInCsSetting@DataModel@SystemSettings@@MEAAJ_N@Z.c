/*
 * XREFs of ?SetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18017D120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CWifiInCsSetting::SetValue(
        SystemSettings::DataModel::CWifiInCsSetting *this,
        char a2)
{
  DWORD active; // edi
  DWORD DcValueIndex; // esi
  signed int v6; // eax
  bool v7; // cc
  GUID *SchemeGuid; // [rsp+50h] [rbp+18h] BYREF

  SchemeGuid = 0LL;
  active = -2147467259;
  PowerGetActiveScheme(0LL, &SchemeGuid);
  DcValueIndex = a2 != 0;
  if ( !PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, &GUID_WIFI_IN_STANDBY) && SchemeGuid )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) )
      v6 = PowerWriteACValueIndex(0LL, SchemeGuid, &NO_SUBGROUP_GUID, &GUID_WIFI_IN_STANDBY, DcValueIndex);
    else
      v6 = PowerWriteDCValueIndex(0LL, SchemeGuid, &NO_SUBGROUP_GUID, &GUID_WIFI_IN_STANDBY, DcValueIndex);
    active = v6;
    v7 = v6 <= 0;
    if ( !v6 )
    {
      active = PowerSetActiveScheme(0LL, SchemeGuid);
      v7 = (int)active <= 0;
    }
    if ( !v7 )
      active = (unsigned __int16)active | 0x80070000;
    LocalFree(SchemeGuid);
  }
  return active;
}
