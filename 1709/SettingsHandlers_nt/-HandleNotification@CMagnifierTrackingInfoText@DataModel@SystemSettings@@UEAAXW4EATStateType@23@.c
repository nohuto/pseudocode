/*
 * XREFs of ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007ADE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInLensMode @ 0x18007AE54 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInLensMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::HandleNotification(__int64 a1)
{
  char v2; // al

  v2 = (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInLensMode(a1) == 0;
  if ( *(_BYTE *)(a1 + 32) != v2 )
  {
    *(_BYTE *)(a1 + 32) = v2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)L"IsApplicable");
  }
}
