/*
 * XREFs of SetCurrentDirectoryW @ 0x180009C20
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B670 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetCurrentDirectoryW(LPCWSTR lpPathName)
{
  BOOL v1; // ebx
  NTSTATUS inited; // eax
  NTSTATUS v3; // eax
  __int64 v5; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !lpPathName )
  {
    v5 = 3221225485LL;
LABEL_9:
    BaseSetLastNTError(v5);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
  {
    v5 = (unsigned int)inited;
    goto LABEL_9;
  }
  v3 = RtlSetCurrentDirectory_U(&DestinationString);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v3);
  return v1;
}
