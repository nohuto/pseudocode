/*
 * XREFs of ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18026C640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall FeedbackHubApp::GetVersion(FeedbackHubApp *this, wchar_t **value)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, &this->appVersion, value);
}
