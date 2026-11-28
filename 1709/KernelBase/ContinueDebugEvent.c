/*
 * XREFs of ContinueDebugEvent @ 0x1800E2D90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     RemoveHandles @ 0x1800E2F5C (RemoveHandles.c)
 */

BOOL __stdcall ContinueDebugEvent(DWORD dwProcessId, DWORD dwThreadId, DWORD dwContinueStatus)
{
  int v5; // eax
  _CLIENT_ID v7; // [rsp+20h] [rbp-18h] BYREF

  v7.UniqueProcess = (HANDLE)(int)dwProcessId;
  v7.UniqueThread = (HANDLE)(int)dwThreadId;
  v5 = DbgUiContinue(&v7, dwContinueStatus);
  if ( v5 >= 0 )
  {
    RemoveHandles(dwThreadId, dwProcessId);
    return 1;
  }
  else
  {
    BaseSetLastNTError(v5);
    return 0;
  }
}
