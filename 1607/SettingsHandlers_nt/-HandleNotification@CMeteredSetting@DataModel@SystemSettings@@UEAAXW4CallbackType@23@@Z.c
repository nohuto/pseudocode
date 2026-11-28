/*
 * XREFs of ?HandleNotification@CMeteredSetting@DataModel@SystemSettings@@UEAAXW4CallbackType@23@@Z @ 0x1801B3AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSetting::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 && *(_DWORD *)(*(_QWORD *)(a1 - 120) + 24LL) == 1 )
  {
    *(_BYTE *)(a1 + 35) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_180344A18);
  }
}
