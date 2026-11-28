/*
 * XREFs of SetEvent @ 0x18005D770
 * Callers:
 *     OutputDebugStringA @ 0x1800133A0 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x1800553B0 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x1800786A0 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
