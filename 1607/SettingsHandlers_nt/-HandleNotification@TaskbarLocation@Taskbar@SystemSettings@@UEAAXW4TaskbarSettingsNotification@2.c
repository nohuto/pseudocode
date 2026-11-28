/*
 * XREFs of ?HandleNotification@TaskbarLocation@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z @ 0x180224C50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarLocation::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( !a2 )
  {
    *(_BYTE *)(a1 + 164) = 0;
    v2 = (RTL_SRWLOCK *)(a1 - 200);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
