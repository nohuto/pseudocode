/*
 * XREFs of CreateMutexExW @ 0x180057520
 * Callers:
 *     CreateDBWinMutex @ 0x180056DAC (CreateDBWinMutex.c)
 *     CreateMutexExA @ 0x180057490 (CreateMutexExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateMutexExW(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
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
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-58h] BYREF
  HANDLE MutantHandle; // [rsp+28h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v16[48]; // [rsp+40h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v12 = -1073741583;
    goto LABEL_12;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    p_DestinationString = &DestinationString;
    v8 = lpMutexAttributes;
  }
  else
  {
    p_DestinationString = 0LL;
    v8 = lpMutexAttributes;
  }
  v9 = BaseFormatObjectAttributes((__int64)v16, (__int64)v8, (__int64)p_DestinationString, (__int64 *)&ObjectAttributes);
  if ( v9 < 0 || (v9 = NtCreateMutant(&MutantHandle, dwDesiredAccess, ObjectAttributes, v5 & 1), v9 < 0) )
  {
    v12 = v9;
LABEL_12:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  if ( v9 == 0x40000000 )
    v10 = 183;
  else
    v10 = 0;
  RtlSetLastWin32Error(v10);
  return MutantHandle;
}
