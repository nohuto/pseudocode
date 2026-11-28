/*
 * XREFs of ?HandleNotification@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180197530
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 4 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)L"IsApplicable");
}
