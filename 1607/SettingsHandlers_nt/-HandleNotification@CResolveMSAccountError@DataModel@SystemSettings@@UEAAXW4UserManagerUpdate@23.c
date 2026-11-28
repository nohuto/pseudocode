/*
 * XREFs of ?HandleNotification@CResolveMSAccountError@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208860
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CResolveMSAccountError::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v3; // rbx

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 216) + 168LL))(a1 - 216, 0LL);
  }
  *(_BYTE *)(a1 + 32) = 0;
  v3 = (RTL_SRWLOCK *)(a1 - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180344F78);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"ActionDescription");
}
