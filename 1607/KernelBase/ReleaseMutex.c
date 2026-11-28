/*
 * XREFs of ReleaseMutex @ 0x180026DF0
 * Callers:
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800A3010 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  NTSTATUS v1; // eax

  v1 = NtReleaseMutant(hMutex, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v1);
  return 0;
}
