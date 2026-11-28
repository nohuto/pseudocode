/*
 * XREFs of InitOnceBeginInitialize @ 0x18005BB30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  int v5; // eax
  BOOL v6; // ecx
  bool v7; // zf
  BOOL result; // eax

  v5 = RtlRunOnceBeginInitialize(lpInitOnce, dwFlags, lpContext);
  v6 = 0;
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  else
  {
    v7 = v5 == 259;
    result = 1;
    LOBYTE(v6) = v7;
    *fPending = v6;
  }
  return result;
}
