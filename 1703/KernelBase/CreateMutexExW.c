/*
 * XREFs of CreateMutexExW @ 0x180059770
 * Callers:
 *     CreateDBWinMutex @ 0x18005900C (CreateDBWinMutex.c)
 *     CreateMutexExA @ 0x1800596E0 (CreateMutexExA.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x1800383A0 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateMutexExW(
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // bl
  _UNICODE_STRING *p_DestinationString; // r8
  int v8; // eax
  ULONG v9; // ecx
  NTSTATUS v11; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-58h] BYREF
  HANDLE MutantHandle; // [rsp+28h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+40h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v11 = -1073741583;
    goto LABEL_12;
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
  v8 = BaseFormatObjectAttributes(
         (__int64)v15,
         (__int64)lpMutexAttributes,
         (__int64)p_DestinationString,
         &ObjectAttributes);
  if ( v8 < 0 || (v8 = NtCreateMutant(&MutantHandle, dwDesiredAccess, ObjectAttributes, v5 & 1), v8 < 0) )
  {
    v11 = v8;
LABEL_12:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return MutantHandle;
}
