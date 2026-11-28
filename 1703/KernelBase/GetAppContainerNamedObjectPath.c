/*
 * XREFs of GetAppContainerNamedObjectPath @ 0x18000A0C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchCopyW @ 0x18000A16C (RtlStringCchCopyW.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetAppContainerNamedObjectPath(
        HANDLE Token,
        PSID AppContainerSid,
        ULONG ObjectPathLength,
        LPWSTR ObjectPath,
        PULONG ReturnLength)
{
  __int64 v6; // rbx
  NTSTATUS AppContainerNamedObjectPath; // eax
  __int64 v8; // rcx
  int v10; // ebx
  _UNICODE_STRING ObjectPatha; // [rsp+20h] [rbp-18h] BYREF

  v6 = ObjectPathLength;
  if ( !ReturnLength )
  {
    v8 = 3221225485LL;
    goto LABEL_6;
  }
  if ( !ObjectPath && ObjectPathLength )
  {
    v8 = 3221225520LL;
    goto LABEL_6;
  }
  AppContainerNamedObjectPath = RtlGetAppContainerNamedObjectPath(Token, AppContainerSid, 1u, &ObjectPatha);
  if ( AppContainerNamedObjectPath < 0 )
  {
    v8 = (unsigned int)AppContainerNamedObjectPath;
    goto LABEL_6;
  }
  if ( !ObjectPatha.Buffer )
  {
    v8 = 3221266944LL;
LABEL_6:
    BaseSetLastNTError(v8);
    return 0;
  }
  *ReturnLength = ObjectPatha.MaximumLength >> 1;
  if ( ObjectPatha.MaximumLength > (unsigned __int64)(2 * v6) )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v8 = 3221225507LL;
    goto LABEL_6;
  }
  v10 = RtlStringCchCopyW(ObjectPath, v6);
  if ( v10 < 0 )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v8 = (unsigned int)v10;
    goto LABEL_6;
  }
  RtlFreeUnicodeString(&ObjectPatha);
  return 1;
}
