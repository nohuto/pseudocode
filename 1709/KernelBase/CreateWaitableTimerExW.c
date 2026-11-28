/*
 * XREFs of CreateWaitableTimerExW @ 0x180012260
 * Callers:
 *     CreateWaitableTimerW @ 0x18007C720 (CreateWaitableTimerW.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180012C50 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateWaitableTimerExW(
        LPSECURITY_ATTRIBUTES lpTimerAttributes,
        LPCWSTR lpTimerName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // bl
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  __int64 v11; // rcx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-58h] BYREF
  HANDLE TimerHandle; // [rsp+28h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+40h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v11 = 3221225713LL;
    goto LABEL_13;
  }
  if ( lpTimerName )
  {
    RtlInitUnicodeString(&DestinationString, lpTimerName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v8 = BaseFormatObjectAttributes(v15, lpTimerAttributes, p_DestinationString, &ObjectAttributes);
  if ( v8 < 0
    || (v8 = NtCreateTimer(&TimerHandle, dwDesiredAccess, ObjectAttributes, (TIMER_TYPE)((v5 & 1) == 0)), v8 < 0) )
  {
    v11 = (unsigned int)v8;
LABEL_13:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return TimerHandle;
}
