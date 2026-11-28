/*
 * XREFs of SetThreadContext @ 0x180007AA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadContext(HANDLE hThread, const CONTEXT *lpContext)
{
  NTSTATUS v2; // eax

  v2 = NtSetContextThread(hThread, (PCONTEXT)lpContext);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
