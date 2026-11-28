/*
 * XREFs of OpenFileMappingW @ 0x180030A50
 * Callers:
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     OpenFileMappingFromApp @ 0x1800C6F20 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall OpenFileMappingW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  int *v4; // rdi
  NTSTATUS v5; // eax
  NTSTATUS v7; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-68h] BYREF
  int v9; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+38h] [rbp-50h]
  int v11; // [rsp+40h] [rbp-48h]
  _BYTE v12[64]; // [rsp+48h] [rbp-40h] BYREF
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE SectionHandle; // [rsp+A8h] [rbp+20h] BYREF

  if ( lpName )
  {
    if ( bInheritHandle )
    {
      v10 = 0LL;
      v4 = &v9;
      v9 = 24;
      v11 = 1;
    }
    else
    {
      v4 = 0LL;
    }
    RtlInitUnicodeString(&DestinationString, lpName);
    v5 = BaseFormatObjectAttributes(
           (__int64)v12,
           (__int64)v4,
           (__int64)&DestinationString,
           (__int64 *)&ObjectAttributes);
    if ( v5 >= 0 )
    {
      if ( dwDesiredAccess == 1 )
      {
        dwDesiredAccess = 4;
      }
      else if ( (dwDesiredAccess & 0x20) != 0 )
      {
        dwDesiredAccess = dwDesiredAccess & 0xFFFFFFD7 | 8;
      }
      v5 = NtOpenSection(&SectionHandle, dwDesiredAccess, ObjectAttributes);
      if ( v5 >= 0 )
        return SectionHandle;
    }
    v7 = v5;
  }
  else
  {
    v7 = -1073741811;
  }
  BaseSetLastNTError(v7);
  return 0LL;
}
