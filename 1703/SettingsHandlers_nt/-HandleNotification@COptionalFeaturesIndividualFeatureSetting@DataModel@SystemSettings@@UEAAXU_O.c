/*
 * XREFs of ?HandleNotification@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D18E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  const wchar_t *v4; // rdx
  const HSTRING__ *v5; // rdx

  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = *(const wchar_t **)(a1 + 240);
    if ( v4 && wcsstr(*(const wchar_t **)(a2 + 40), v4) )
    {
      v5 = &stru_18033DD48;
      *(_DWORD *)(a1 + 468) = *(_DWORD *)(a2 + 80);
LABEL_11:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        (const WCHAR *)v5);
    }
  }
  else if ( *(_DWORD *)a2 == 4 && wcsstr(*(const wchar_t **)(a2 + 8), *(const wchar_t **)(a1 + 264)) )
  {
    if ( *(_DWORD *)(a2 + 76) )
      *(_BYTE *)(a1 + 472) = 0;
    else
      *(_BYTE *)(a1 + 472) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_18036EF60);
    v5 = &stru_18036EED0;
    goto LABEL_11;
  }
}
