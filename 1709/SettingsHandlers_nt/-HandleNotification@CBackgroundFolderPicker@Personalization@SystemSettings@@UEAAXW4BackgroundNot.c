/*
 * XREFs of ?HandleNotification@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18014D360
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::HandleNotification(__int64 a1, int a2)
{
  const WCHAR *v2; // rdx

  if ( a2 )
  {
    if ( a2 != 4 )
      return;
    v2 = (const WCHAR *)&stru_1802AB650;
  }
  else
  {
    v2 = (const WCHAR *)L"IsApplicable";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 224), v2);
}
