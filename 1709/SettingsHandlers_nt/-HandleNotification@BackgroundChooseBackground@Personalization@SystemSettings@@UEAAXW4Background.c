/*
 * XREFs of ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180143C50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundChooseBackground::HandleNotification(
        SystemSettings::Personalization::BackgroundChooseBackground *a1,
        int a2)
{
  if ( a2 == 4 )
  {
    SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(a1);
  }
  else if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Personalization::BackgroundChooseBackground *)((char *)a1 - 216),
      L"Value");
  }
}
