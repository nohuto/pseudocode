/*
 * XREFs of SetEvent @ 0x180057D10
 * Callers:
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x18006F530 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x18006F650 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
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
