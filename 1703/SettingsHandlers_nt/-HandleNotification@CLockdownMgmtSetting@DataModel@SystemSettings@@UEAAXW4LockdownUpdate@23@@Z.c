/*
 * XREFs of ?HandleNotification@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x1801CC840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rcx

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  *((_BYTE *)v1 + 264) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802FE3E8);
}
