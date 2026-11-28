/*
 * XREFs of ?OnAutoRotationStateChanged@DisplayRotationLockQuickAction@DataModel@SystemSettings@@EEAAXXZ @ 0x1800D41B0
 * Callers:
 *     ?HandleNotification@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800D40E0 (-HandleNotification@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PA.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayRotationLockQuickAction::OnAutoRotationStateChanged(
        RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180344A18);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"QuickActionIsActive");
}
