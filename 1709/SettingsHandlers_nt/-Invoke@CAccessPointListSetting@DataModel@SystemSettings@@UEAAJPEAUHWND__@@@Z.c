/*
 * XREFs of ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RemoveAt@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAX_K0@Z @ 0x18009EE38 (-RemoveAt@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCE.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009FCB4 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A29DC (-_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800A7678 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::Invoke(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        HWND a2)
{
  SystemSettings::DataModel::CAccessPointListSetting *v2; // rbx
  SystemSettings::DataModel::CAccessPointListSetting *v3; // rsi
  int updated; // edi
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  SystemSettings::DataModel::CAccessPointListSetting *v10; // [rsp+68h] [rbp+20h]

  v7 = -2LL;
  v2 = this;
  v3 = (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32);
  v10 = (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32);
  updated = SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromUserInput((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  if ( updated >= 0 )
  {
    updated = ApplyMbnProfile(
                *((_BYTE *)v2 + 228),
                (SystemSettings::DataModel::CAccessPointListSetting *)((char *)v2 + 864),
                (const struct _GUID *)((char *)v2 + 248));
    if ( updated >= 0 )
    {
      if ( *((_QWORD *)v2 + 105) )
      {
        try
        {
          ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::RemoveAt(
            (char *)v2 + 832,
            *((_QWORD *)v2 + 105) - 1LL);
        }
        catch ( ATL::CAtlException v6 )
        {
          v2 = this;
          updated = v6;
          v3 = v10;
        }
        if ( updated >= 0 )
        {
          updated = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v3);
          if ( updated >= 0 )
          {
            SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18030A5B0);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18030A580);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18030A610);
          }
        }
      }
    }
  }
  return (unsigned int)updated;
}
