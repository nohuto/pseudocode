/*
 * XREFs of ?get_Description@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018C7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::get_Description(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        HSTRING *a2)
{
  int SystemMetrics; // eax
  HSTRING *v5; // r8
  wchar_t *v6; // rcx

  *a2 = 0LL;
  SystemMetrics = GetSystemMetrics(23);
  v6 = L"SystemSettings_Input_Touch_RightClickZoneEnabled_StandardButtonsDescription";
  if ( SystemMetrics )
    v6 = L"SystemSettings_Input_Touch_RightClickZoneEnabled_SwappedButtonsDescription";
  *((_BYTE *)this + 248) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)v6,
                                  a2,
                                  v5) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsApplicable");
  return 0LL;
}
