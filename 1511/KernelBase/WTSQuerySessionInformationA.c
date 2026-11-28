/*
 * XREFs of WTSQuerySessionInformationA @ 0x1800CBC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSQuerySessionInformationA(
        HANDLE hServer,
        DWORD SessionId,
        WTS_INFO_CLASS WTSInfoClass,
        LPSTR *ppBuffer,
        DWORD *pBytesReturned)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
