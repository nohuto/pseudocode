/*
 * XREFs of ?HandleNotification@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@EEAAXUPenGestureActionChangedEventArgs@23@@Z @ 0x1801BC7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( (_DWORD)a2 == *(_DWORD *)(a1 + 56) )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_DWORD *)(a1 + 60) = HIDWORD(a2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
