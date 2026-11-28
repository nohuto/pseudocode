/*
 * XREFs of ?HandleNotification@ColorSetting_EnableAutoColor@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180189610
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableAutoColor::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( a2 == 1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 216);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 216) + 216LL))(a1 - 216, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
