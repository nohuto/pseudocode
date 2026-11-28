/*
 * XREFs of ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x18006B8E0
 * Callers:
 *     ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800F2F30 (-SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18006DD80 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CSettingBase::SetIsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        char a2)
{
  char v2; // al
  bool v5; // si
  bool v6; // zf

  v2 = *((_BYTE *)this + 144);
  v5 = v2 != a2;
  if ( v2 != a2 )
  {
    v6 = *((_BYTE *)this + 145) == 0;
    *((_BYTE *)this + 144) = a2;
    if ( !v6 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180339498);
  }
  if ( !a2 && *((_BYTE *)this + 146) )
  {
    *((_BYTE *)this + 146) = 0;
    SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
  }
  return v5;
}
