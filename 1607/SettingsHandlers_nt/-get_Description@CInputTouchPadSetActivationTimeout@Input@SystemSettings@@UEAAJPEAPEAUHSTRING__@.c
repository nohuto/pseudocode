/*
 * XREFs of ?get_Description@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BE600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::get_Description(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        HSTRING *a2,
        HSTRING *a3)
{
  const wchar_t *v3; // rcx

  *a2 = 0LL;
  v3 = L"SystemSettings_Input_Touch_SetActivationTimeoutDescription";
  if ( (qword_18045061C & 0x4000000000LL) == 0 )
    v3 = L"SystemSettings_Input_Touch_SetActivationTimeoutLegacyNoOptInDescription";
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v3, a2, a3);
}
