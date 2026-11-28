/*
 * XREFs of GetAppContainerNamedObjectPath @ 0x18006EC90
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchCopyW @ 0x180001660 (RtlStringCchCopyW.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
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
  PWCH Buffer; // r8
  int v9; // ebx
  NTSTATUS v11; // ecx
  _UNICODE_STRING ObjectPatha; // [rsp+20h] [rbp-18h] BYREF

  v6 = ObjectPathLength;
  if ( ReturnLength )
  {
    if ( ObjectPath || !ObjectPathLength )
    {
      AppContainerNamedObjectPath = RtlGetAppContainerNamedObjectPath(Token, AppContainerSid, 1u, &ObjectPatha);
      if ( AppContainerNamedObjectPath < 0 )
      {
        v11 = AppContainerNamedObjectPath;
      }
      else
      {
        Buffer = ObjectPatha.Buffer;
        if ( ObjectPatha.Buffer )
        {
          *ReturnLength = ObjectPatha.MaximumLength >> 1;
          if ( ObjectPatha.MaximumLength > (unsigned __int64)(2 * v6) )
          {
            RtlFreeUnicodeString(&ObjectPatha);
            v11 = -1073741789;
          }
          else
          {
            v9 = RtlStringCchCopyW(ObjectPath, v6, (__int64)Buffer);
            if ( v9 >= 0 )
            {
              RtlFreeUnicodeString(&ObjectPatha);
              return 1;
            }
            RtlFreeUnicodeString(&ObjectPatha);
            v11 = v9;
          }
        }
        else
        {
          v11 = -1073700352;
        }
      }
    }
    else
    {
      v11 = -1073741776;
    }
  }
  else
  {
    v11 = -1073741811;
  }
  BaseSetLastNTError(v11);
  return 0;
}
