/*
 * XREFs of ?HandleNotification@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801B1E40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 40LL) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 200),
      (const WCHAR *)L"IsApplicable");
}
