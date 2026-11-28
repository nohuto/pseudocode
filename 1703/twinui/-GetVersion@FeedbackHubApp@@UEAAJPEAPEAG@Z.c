/*
 * XREFs of ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180287210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall FeedbackHubApp::GetVersion(FeedbackHubApp *this, wchar_t **value)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, &this->appVersion, value);
}
