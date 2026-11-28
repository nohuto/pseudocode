/*
 * XREFs of CreateSemaphoreExW @ 0x180012860
 * Callers:
 *     CreateSemaphoreW @ 0x18000EC10 (CreateSemaphoreW.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180012C50 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
  NTSTATUS v10; // eax
  ULONG v11; // ecx
  __int64 v13; // rcx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v17[48]; // [rsp+50h] [rbp-38h] BYREF

  if ( dwFlags )
  {
    v13 = 3221225715LL;
    goto LABEL_13;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v10 = BaseFormatObjectAttributes(v17, lpSemaphoreAttributes, p_DestinationString, &ObjectAttributes);
  if ( v10 < 0
    || (v10 = NtCreateSemaphore(&SemaphoreHandle, dwDesiredAccess, ObjectAttributes, lInitialCount, lMaximumCount),
        v10 < 0) )
  {
    v13 = (unsigned int)v10;
LABEL_13:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  if ( v10 == 0x40000000 )
    v11 = 183;
  else
    v11 = 0;
  RtlSetLastWin32Error(v11);
  return SemaphoreHandle;
}
