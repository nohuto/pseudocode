/*
 * XREFs of SleepConditionVariableCS @ 0x18001BB10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall SleepConditionVariableCS(
        PCONDITION_VARIABLE ConditionVariable,
        PCRITICAL_SECTION CriticalSection,
        DWORD dwMilliseconds)
{
  BOOL v3; // ebx
  LARGE_INTEGER *p_Timeout; // r8
  __int64 v5; // rax
  NTSTATUS v6; // edi
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( dwMilliseconds == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v5 = dwMilliseconds;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v5;
  }
  v6 = RtlSleepConditionVariableCS(ConditionVariable, CriticalSection, p_Timeout);
  BaseSetLastNTError((unsigned int)v6);
  if ( v6 < 0 )
    return 0;
  LOBYTE(v3) = v6 != 258;
  return v3;
}
