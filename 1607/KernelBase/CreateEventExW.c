/*
 * XREFs of CreateEventExW @ 0x180030BF0
 * Callers:
 *     CreateEventExA @ 0x180072350 (CreateEventExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateEventExW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // bl
  _UNICODE_STRING *p_DestinationString; // r8
  LPSECURITY_ATTRIBUTES v8; // rdx
  NTSTATUS v9; // eax
  ULONG v10; // ecx
  NTSTATUS v12; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v16[48]; // [rsp+50h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v12 = -1073741583;
    goto LABEL_13;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
    v8 = lpEventAttributes;
  }
  else
  {
    p_DestinationString = 0LL;
    v8 = lpEventAttributes;
  }
  v9 = BaseFormatObjectAttributes((__int64)v16, (__int64)v8, (__int64)p_DestinationString, (__int64 *)&ObjectAttributes);
  if ( v9 < 0
    || (v9 = NtCreateEvent(&EventHandle, dwDesiredAccess, ObjectAttributes, (EVENT_TYPE)((v5 & 1) == 0), (v5 & 2) != 0),
        v9 < 0) )
  {
    v12 = v9;
LABEL_13:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  if ( v9 == 0x40000000 )
    v10 = 183;
  else
    v10 = 0;
  RtlSetLastWin32Error(v10);
  return EventHandle;
}
