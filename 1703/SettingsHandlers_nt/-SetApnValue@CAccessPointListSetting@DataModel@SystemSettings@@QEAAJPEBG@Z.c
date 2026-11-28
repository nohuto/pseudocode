/*
 * XREFs of ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800B2F94
 * Callers:
 *     ?SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B30B0 (-SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x1800B08F8 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B6964 (-_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800BBA44 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::SetApnValue(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        LPCWCH lpString1)
{
  int updated; // esi
  unsigned __int64 v3; // rbx
  __int64 v6; // rax

  updated = 0;
  v3 = 0LL;
  *((_BYTE *)this + 241) = 0;
  if ( *((_QWORD *)this + 107) )
  {
    while ( 1 )
    {
      v6 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
             (_QWORD *)this + 106,
             v3);
      if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(*(_QWORD *)v6 + 72LL), -1, 0) == 2 )
        break;
      if ( ++v3 >= *((_QWORD *)this + 107) )
        goto LABEL_10;
    }
    *((_QWORD *)this + 31) = v3;
    updated = SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromApnListItem(this);
    if ( updated >= 0 )
    {
      updated = ApplyMbnProfile(
                  *((_BYTE *)this + 244),
                  (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 880),
                  (const struct _GUID *)((char *)this + 264));
      if ( updated >= 0 )
      {
        if ( v3 == *((_QWORD *)this + 107) - 1LL )
          *((_BYTE *)this + 241) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          (const WCHAR *)&stru_180340D00);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          (const WCHAR *)&stru_180340E38);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          (const WCHAR *)&stru_180340DE0);
      }
    }
  }
LABEL_10:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
    (const WCHAR *)&stru_1802F59A0);
  return (unsigned int)updated;
}
