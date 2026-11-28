/*
 * XREFs of ?HandleNotification@CMeteredSetting@DataModel@SystemSettings@@UEAAXW4CallbackType@23@@Z @ 0x1801843C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSetting::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 && *(_DWORD *)(*(_QWORD *)(a1 - 120) + 24LL) == 1 )
  {
    *(_BYTE *)(a1 + 35) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_1802AB650);
  }
}
