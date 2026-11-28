/*
 * XREFs of ?HandleNotification@CConnectMSAccount@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1802085D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CConnectMSAccount::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v3; // rbx

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 216) + 168LL))(a1 - 216, 0LL);
  }
  *(_DWORD *)(a1 + 32) = 8;
  v3 = (RTL_SRWLOCK *)(a1 - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180344F78);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B9628);
}
