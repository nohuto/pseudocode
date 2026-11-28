/*
 * XREFs of ?HandleNotification@?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x180076230
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::HandleNotification(
        __int64 a1,
        int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( !a2 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_180344A18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"ActionDescription");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
  }
}
