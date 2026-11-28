/*
 * XREFs of ?get_Description@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018C770
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_Description(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        HSTRING *a2,
        HSTRING *a3)
{
  wchar_t *v4; // rcx

  *a2 = 0LL;
  v4 = L"SystemSettings_Input_Touch_MouseNotConnected";
  if ( (qword_1803BBDD4 & 0x1000000000LL) != 0 )
    v4 = L"SystemSettings_Input_Touch_MouseConnected";
  *((_BYTE *)this + 248) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)v4,
                                  a2,
                                  a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsApplicable");
  return 0LL;
}
