/*
 * XREFs of ?HandleNotification@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208470
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 208) + 168LL))(a1 - 208, 0LL);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)L"IsApplicable");
}
