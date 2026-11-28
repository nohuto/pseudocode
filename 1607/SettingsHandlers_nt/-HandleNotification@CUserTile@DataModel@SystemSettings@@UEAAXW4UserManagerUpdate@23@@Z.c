/*
 * XREFs of ?HandleNotification@CUserTile@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208D20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CUserTile::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v3; // rbx

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 200) + 168LL))(a1 - 200, 0LL);
  }
  v3 = (RTL_SRWLOCK *)(a1 - 200);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180344F78);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B8DA0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B50D8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B8D90);
}
