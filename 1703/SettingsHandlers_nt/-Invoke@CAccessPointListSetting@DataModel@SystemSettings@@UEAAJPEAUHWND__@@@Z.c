/*
 * XREFs of ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2620
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RemoveAt@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAX_K0@Z @ 0x1800B2F34 (-RemoveAt@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCE.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B3D24 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B6B0C (-_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800BBA44 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::Invoke(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        HWND a2)
{
  SystemSettings::DataModel::CAccessPointListSetting *v2; // rbx
  int updated; // edi
  int v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v6 = -2LL;
  v2 = this;
  updated = SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromUserInput((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  if ( updated >= 0 )
  {
    updated = ApplyMbnProfile(
                *((_BYTE *)v2 + 212),
                (SystemSettings::DataModel::CAccessPointListSetting *)((char *)v2 + 848),
                (const struct _GUID *)((char *)v2 + 232));
    if ( updated >= 0 )
    {
      if ( *((_QWORD *)v2 + 103) )
      {
        try
        {
          ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::RemoveAt(
            (char *)v2 + 816,
            *((_QWORD *)v2 + 103) - 1LL);
        }
        catch ( ATL::CAtlException v5 )
        {
          v2 = this;
          updated = v5;
        }
        if ( updated >= 0 )
        {
          updated = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList((SystemSettings::DataModel::CAccessPointListSetting *)((char *)v2 - 32));
          if ( updated >= 0 )
          {
            SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180340D00);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180340E38);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180340DE0);
          }
        }
      }
    }
  }
  return (unsigned int)updated;
}
