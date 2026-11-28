/*
 * XREFs of SetEvent @ 0x180059C00
 * Callers:
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x180071960 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x180071DA0 (AppXReleaseAppXContext.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
