/*
 * XREFs of ?HandleNotification@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180176690
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::HandleNotification(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( a2 == 5 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      (const WCHAR *)&stru_1802F6DD8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
  }
}
