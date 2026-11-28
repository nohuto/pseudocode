/*
 * XREFs of ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x18005B290
 * Callers:
 *     ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800FDB70 (-SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z.c)
 * Callees:
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18000FD80 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

char __fastcall SystemSettings::DataModel::CSettingBase::SetIsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        char a2)
{
  bool v4; // zf
  char v5; // si

  if ( *((_BYTE *)this + 144) == a2 )
  {
    v5 = 0;
  }
  else
  {
    v4 = *((_BYTE *)this + 145) == 0;
    v5 = 1;
    *((_BYTE *)this + 144) = a2;
    if ( !v4 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803443A0);
  }
  if ( !a2 && *((_BYTE *)this + 146) )
  {
    *((_BYTE *)this + 146) = 0;
    SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
  }
  return v5;
}
