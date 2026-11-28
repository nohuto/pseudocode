/*
 * XREFs of ?HandleNotification@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801B7920
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const WCHAR *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  if ( a2 == 1 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
    v3 = (const WCHAR *)&stru_1802F59A0;
  }
  else
  {
    if ( a2 != 3 )
      return;
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
    *(_BYTE *)(a1 + 88) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      L"PossibleValues");
    v3 = L"Value";
    v2 = v4;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
