/*
 * XREFs of GetThreadContext @ 0x18007BC10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadContext(HANDLE hThread, LPCONTEXT lpContext)
{
  int ContextThread; // eax

  ContextThread = NtGetContextThread(hThread, lpContext);
  if ( ContextThread >= 0 )
    return 1;
  BaseSetLastNTError(ContextThread);
  return 0;
}
