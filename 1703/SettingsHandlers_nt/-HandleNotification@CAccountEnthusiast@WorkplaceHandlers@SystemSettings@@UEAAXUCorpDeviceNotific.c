/*
 * XREFs of ?HandleNotification@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x1801AB9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( (_DWORD)a2 == 4 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(a1 + 32) = BYTE4(a2) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1803693D8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180369C50);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180369C18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180369C38);
  }
}
