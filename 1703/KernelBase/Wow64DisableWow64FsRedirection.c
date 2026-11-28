/*
 * XREFs of Wow64DisableWow64FsRedirection @ 0x180074910
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall Wow64DisableWow64FsRedirection(PVOID *OldValue)
{
  int v1; // eax

  v1 = RtlWow64EnableFsRedirectionEx((PVOID)1, OldValue);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
