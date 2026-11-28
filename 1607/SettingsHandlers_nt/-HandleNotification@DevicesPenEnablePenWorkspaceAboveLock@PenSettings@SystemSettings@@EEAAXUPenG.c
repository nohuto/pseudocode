/*
 * XREFs of ?HandleNotification@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@EEAAXUPenGestureActionChangedEventArgs@23@@Z @ 0x1801C2B90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (_DWORD)a2 == 1 )
  {
    *(_DWORD *)(a1 + 32) = HIDWORD(a2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)L"IsApplicable");
  }
}
