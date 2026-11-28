/*
 * XREFs of SetConsoleCtrlHandler @ 0x180064550
 * Callers:
 *     <none>
 * Callees:
 *     SetCtrlHandler @ 0x1800645E4 (SetCtrlHandler.c)
 *     RemoveCtrlHandler @ 0x1800646DC (RemoveCtrlHandler.c)
 */

BOOL __stdcall SetConsoleCtrlHandler(PHANDLER_ROUTINE HandlerRoutine, BOOL Add)
{
  PVOID v4; // rcx
  int v5; // eax
  BOOL v6; // ebx
  struct _PEB *v8; // rax

  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( HandlerRoutine )
  {
    v4 = RtlEncodePointer(HandlerRoutine);
    if ( Add )
      v5 = SetCtrlHandler(v4);
    else
      v5 = RemoveCtrlHandler(v4);
    v6 = v5;
  }
  else
  {
    v8 = NtCurrentPeb();
    v6 = 1;
    if ( Add )
      NtCurrentPeb()->ProcessParameters->ConsoleFlags = v8->ProcessParameters->ConsoleFlags | 1;
    else
      NtCurrentPeb()->ProcessParameters->ConsoleFlags = v8->ProcessParameters->ConsoleFlags & 0xFFFFFFFE;
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return v6;
}
