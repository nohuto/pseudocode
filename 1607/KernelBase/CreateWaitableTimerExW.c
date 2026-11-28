/*
 * XREFs of CreateWaitableTimerExW @ 0x1800611D0
 * Callers:
 *     CreateWaitableTimerW @ 0x1800611A0 (CreateWaitableTimerW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateWaitableTimerExW(
        LPSECURITY_ATTRIBUTES lpTimerAttributes,
        LPCWSTR lpTimerName,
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
  HANDLE TimerHandle; // [rsp+28h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v16[48]; // [rsp+40h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v12 = -1073741583;
    goto LABEL_13;
  }
  if ( lpTimerName )
  {
    RtlInitUnicodeString(&DestinationString, lpTimerName);
    p_DestinationString = &DestinationString;
    v8 = lpTimerAttributes;
  }
  else
  {
    p_DestinationString = 0LL;
    v8 = lpTimerAttributes;
  }
  v9 = BaseFormatObjectAttributes((__int64)v16, (__int64)v8, (__int64)p_DestinationString, (__int64 *)&ObjectAttributes);
  if ( v9 < 0
    || (v9 = NtCreateTimer(&TimerHandle, dwDesiredAccess, ObjectAttributes, (TIMER_TYPE)((v5 & 1) == 0)), v9 < 0) )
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
  return TimerHandle;
}
