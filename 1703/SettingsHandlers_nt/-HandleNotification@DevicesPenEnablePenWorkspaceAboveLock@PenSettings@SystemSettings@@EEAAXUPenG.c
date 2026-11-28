/*
 * XREFs of ?HandleNotification@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@EEAAXUPenGestureActionChangedEventArgs@23@@Z @ 0x1801BC6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (_DWORD)a2 == 1 )
  {
    *(_DWORD *)(a1 + 32) = HIDWORD(a2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      (const WCHAR *)L"IsApplicable");
  }
}
