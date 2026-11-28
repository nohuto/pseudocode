/*
 * XREFs of ?get_Description@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B6700
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::get_Description(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this,
        HSTRING *a2,
        HSTRING *a3)
{
  *a2 = 0LL;
  *((_BYTE *)this + 232) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_TapAndDragDescription",
                                  a2,
                                  a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsApplicable");
  return 0LL;
}
