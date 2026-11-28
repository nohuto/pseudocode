/*
 * XREFs of ?HandleNotification@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x18017F360
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (_DWORD)a2 == 4 )
  {
    *(_BYTE *)(a1 + 116) = BYTE4(a2) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_18032A4D0);
  }
}
