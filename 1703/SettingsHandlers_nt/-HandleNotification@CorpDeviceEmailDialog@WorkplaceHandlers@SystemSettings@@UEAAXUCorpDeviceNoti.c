/*
 * XREFs of ?HandleNotification@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x1801A94C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::HandleNotification(__int64 a1, __int64 a2)
{
  if ( (_DWORD)a2 == 1 )
  {
    *(_BYTE *)(a1 + 103) = BYTE4(a2);
  }
  else
  {
    if ( (_DWORD)a2 != 5 )
      return;
    *(_BYTE *)(a1 + 103) = BYTE4(a2);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_180368C70);
}
