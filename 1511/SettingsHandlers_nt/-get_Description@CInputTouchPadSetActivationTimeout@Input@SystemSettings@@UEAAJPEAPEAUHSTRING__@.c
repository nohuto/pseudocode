/*
 * XREFs of ?get_Description@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180192630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::get_Description(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        HSTRING *a2)
{
  wchar_t *v2; // rcx

  *a2 = 0LL;
  v2 = L"SystemSettings_Input_Touch_SetActivationTimeoutDescription";
  if ( (qword_1803A470C & 0x4000000000LL) == 0 )
    v2 = L"SystemSettings_Input_Touch_SetActivationTimeoutLegacyNoOptInDescription";
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)v2,
           a2,
           (HSTRING *)L"SystemSettings_Input_Touch_SetActivationTimeoutLegacyNoOptInDescription");
}
