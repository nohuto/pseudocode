/*
 * XREFs of ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z @ 0x180269CA4
 * Callers:
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x18026A3A0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18026A4D0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        wchar_t *pszArguments,
        void **phProcess)
{
  const char *v5; // r9
  _SHELLEXECUTEINFOW shInfo; // [rsp+20h] [rbp-78h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  memset_0(&shInfo, 0, sizeof(shInfo));
  shInfo.cbSize = 112;
  shInfo.lpVerb = L"open";
  shInfo.lpParameters = pszArguments;
  shInfo.lpFile = L"%SystemRoot%\\System32\\psr.exe";
  shInfo.nShow = 1;
  shInfo.fMask = 832;
  if ( !ShellExecuteExW(&shInfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x118u,
             "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
             v5);
  if ( phProcess )
  {
    if ( shInfo.hProcess )
      *phProcess = shInfo.hProcess;
  }
  return 0LL;
}
