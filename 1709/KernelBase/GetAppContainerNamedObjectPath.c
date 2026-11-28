/*
 * XREFs of GetAppContainerNamedObjectPath @ 0x180068850
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     RtlStringCchCopyW @ 0x1800688FC (RtlStringCchCopyW.c)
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
  NTSTATUS v8; // ecx
  int v10; // ebx
  _UNICODE_STRING ObjectPatha; // [rsp+20h] [rbp-18h] BYREF

  v6 = ObjectPathLength;
  if ( !ReturnLength )
  {
    v8 = -1073741811;
    goto LABEL_6;
  }
  if ( !ObjectPath && ObjectPathLength )
  {
    v8 = -1073741776;
    goto LABEL_6;
  }
  AppContainerNamedObjectPath = RtlGetAppContainerNamedObjectPath(Token, AppContainerSid, 1u, &ObjectPatha);
  if ( AppContainerNamedObjectPath < 0 )
  {
    v8 = AppContainerNamedObjectPath;
    goto LABEL_6;
  }
  if ( !ObjectPatha.Buffer )
  {
    v8 = -1073700352;
LABEL_6:
    BaseSetLastNTError(v8);
    return 0;
  }
  *ReturnLength = ObjectPatha.MaximumLength >> 1;
  if ( ObjectPatha.MaximumLength > (unsigned __int64)(2 * v6) )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v8 = -1073741789;
    goto LABEL_6;
  }
  v10 = RtlStringCchCopyW(ObjectPath, v6);
  if ( v10 < 0 )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v8 = v10;
    goto LABEL_6;
  }
  RtlFreeUnicodeString(&ObjectPatha);
  return 1;
}
