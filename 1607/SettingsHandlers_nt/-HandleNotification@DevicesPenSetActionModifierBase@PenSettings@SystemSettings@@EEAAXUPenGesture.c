/*
 * XREFs of ?HandleNotification@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@EEAAXUPenGestureActionChangedEventArgs@23@@Z @ 0x1801C2BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( (_DWORD)a2 == *(_DWORD *)(a1 + 64) )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 200);
    *(_DWORD *)(a1 + 68) = HIDWORD(a2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
