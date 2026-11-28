/*
 * XREFs of SetThreadIdealProcessorEx @ 0x1800E57E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadIdealProcessorEx(
        HANDLE hThread,
        PPROCESSOR_NUMBER lpIdealProcessor,
        PPROCESSOR_NUMBER lpPreviousIdealProcessor)
{
  int v4; // eax
  _PROCESSOR_NUMBER ThreadInformation; // [rsp+38h] [rbp+10h] BYREF

  ThreadInformation = *lpIdealProcessor;
  v4 = NtSetInformationThread(hThread, ThreadIdealProcessorEx, &ThreadInformation, 4u);
  if ( v4 >= 0 )
  {
    if ( lpPreviousIdealProcessor )
      *lpPreviousIdealProcessor = ThreadInformation;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v4);
    return 0;
  }
}
