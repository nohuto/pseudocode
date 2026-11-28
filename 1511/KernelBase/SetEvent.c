/*
 * XREFs of SetEvent @ 0x180053470
 * Callers:
 *     AppXPostSuccessExtension @ 0x1800386C0 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x18006C0F0 (AppXReleaseAppXContext.c)
 *     OutputDebugStringA @ 0x180071A70 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtSetEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
