/*
 * XREFs of ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180064C40
 * Callers:
 *     ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800D0E40 (-SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18006747C (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CSettingBase::SetIsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        char a2)
{
  char v2; // al
  bool v5; // si
  bool v6; // zf

  v2 = *((_BYTE *)this + 160);
  v5 = v2 != a2;
  if ( v2 != a2 )
  {
    v6 = *((_BYTE *)this + 161) == 0;
    *((_BYTE *)this + 160) = a2;
    if ( !v6 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803040F0);
  }
  if ( !a2 && *((_BYTE *)this + 162) )
  {
    *((_BYTE *)this + 162) = 0;
    SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
  }
  return v5;
}
