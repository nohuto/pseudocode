/*
 * XREFs of ?GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x180286890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall FeedbackHubApp::GetAppId(FeedbackHubApp *this, wchar_t **value)
{
  return FeedbackHubApp::HStringToCoTaskMemString(this, &this->appId, value);
}
