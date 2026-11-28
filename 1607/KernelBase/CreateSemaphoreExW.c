/*
 * XREFs of CreateSemaphoreExW @ 0x180031C50
 * Callers:
 *     CreateSemaphoreW @ 0x18006CE40 (CreateSemaphoreW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateSemaphoreExW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _UNICODE_STRING *p_DestinationString; // r8
  LPSECURITY_ATTRIBUTES v10; // rdx
  NTSTATUS v11; // eax
  ULONG v12; // ecx
  NTSTATUS v14; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v18[48]; // [rsp+50h] [rbp-38h] BYREF

  if ( dwFlags )
  {
    v14 = -1073741581;
    goto LABEL_13;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
    v10 = lpSemaphoreAttributes;
  }
  else
  {
    p_DestinationString = 0LL;
    v10 = lpSemaphoreAttributes;
  }
  v11 = BaseFormatObjectAttributes(
          (__int64)v18,
          (__int64)v10,
          (__int64)p_DestinationString,
          (__int64 *)&ObjectAttributes);
  if ( v11 < 0
    || (v11 = NtCreateSemaphore(&SemaphoreHandle, dwDesiredAccess, ObjectAttributes, lInitialCount, lMaximumCount),
        v11 < 0) )
  {
    v14 = v11;
LABEL_13:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  if ( v11 == 0x40000000 )
    v12 = 183;
  else
    v12 = 0;
  RtlSetLastWin32Error(v12);
  return SemaphoreHandle;
}
