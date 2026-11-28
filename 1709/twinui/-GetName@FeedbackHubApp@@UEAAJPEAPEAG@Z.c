/*
 * XREFs of ?GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18026C380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall FeedbackHubApp::GetName(FeedbackHubApp *this, wchar_t **value)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, &this->displayName, value);
}
