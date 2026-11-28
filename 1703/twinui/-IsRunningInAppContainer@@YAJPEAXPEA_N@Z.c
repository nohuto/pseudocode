/*
 * XREFs of ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x1804AD508
 * Callers:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1803AAAE8 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsAppContainerToken@@YAJPEAXPEA_N@Z @ 0x1804AD498 (-IsAppContainerToken@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall IsRunningInAppContainer(void *pfIsRunningInAppContainer, bool *hToken)
{
  void *v3; // rdi
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  int Error; // ebx
  HANDLE CurrentProcess; // rax
  void *hTokenUsed; // [rsp+30h] [rbp+8h] BYREF

  hTokenUsed = 0LL;
  *hToken = 0;
  v3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &hTokenUsed) )
    goto LABEL_2;
  LastError = GetLastError();
  Error = LastError;
  if ( LastError != 1008 )
  {
    if ( LastError )
    {
      if ( LastError > 0 )
        Error = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      Error = -2147467259;
    }
LABEL_10:
    if ( Error < 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &hTokenUsed) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_10;
  }
LABEL_2:
  v3 = hTokenUsed;
LABEL_11:
  Error = IsAppContainerToken(v3, hToken);
LABEL_12:
  if ( hTokenUsed )
    CloseHandle(hTokenUsed);
  return (unsigned int)Error;
}
