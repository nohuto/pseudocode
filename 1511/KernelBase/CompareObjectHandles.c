/*
 * XREFs of CompareObjectHandles @ 0x180058B90
 * Callers:
 *     SetProcessInformation @ 0x180058960 (SetProcessInformation.c)
 *     GetProcessInformation @ 0x180058AA0 (GetProcessInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall CompareObjectHandles(HANDLE hFirstObjectHandle, HANDLE hSecondObjectHandle)
{
  int v2; // eax

  v2 = NtCompareObjects(hFirstObjectHandle, hSecondObjectHandle);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
