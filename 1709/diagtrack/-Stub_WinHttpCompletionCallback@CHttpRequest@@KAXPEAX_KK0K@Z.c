/*
 * XREFs of ?Stub_WinHttpCompletionCallback@CHttpRequest@@KAXPEAX_KK0K@Z @ 0x180145980
 * Callers:
 *     <none>
 * Callees:
 *     ?WinHttpCompletionCallback@CHttpRequest@@IEAAXPEAXK0K@Z @ 0x180145E40 (-WinHttpCompletionCallback@CHttpRequest@@IEAAXPEAXK0K@Z.c)
 */

void __fastcall CHttpRequest::Stub_WinHttpCompletionCallback(
        HINTERNET hInternet,
        CHttpRequest *dwContext,
        DWORD dwInternetStatus,
        LPVOID lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  if ( dwContext )
    CHttpRequest::WinHttpCompletionCallback(
      dwContext,
      dwContext,
      dwInternetStatus,
      lpvStatusInformation,
      dwStatusInformationLength);
}
