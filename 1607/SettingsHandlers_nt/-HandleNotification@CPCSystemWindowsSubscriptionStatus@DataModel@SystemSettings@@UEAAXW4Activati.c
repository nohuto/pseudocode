/*
 * XREFs of ?HandleNotification@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x180076B10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( !a2 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 200);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
