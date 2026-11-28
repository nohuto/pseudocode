/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180190360
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, int a2)
{
  const HSTRING__ *v2; // rdx
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const HSTRING__ *v4; // rdx
  const HSTRING__ *v5; // rdx

  if ( a2 == 6 )
    goto LABEL_2;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 4 )
      {
        if ( a2 != 3 )
          return;
        v2 = &stru_180364590;
        goto LABEL_11;
      }
LABEL_2:
      v2 = &stru_180364418;
LABEL_11:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
        (const WCHAR *)v2);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803643E8);
      v5 = &stru_180364460;
      goto LABEL_12;
    }
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
    v4 = &stru_180364418;
  }
  else
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      (const WCHAR *)&stru_180364418);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803643E8);
    v4 = &stru_180364460;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v4);
  v5 = &stru_180364440;
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v5);
}
