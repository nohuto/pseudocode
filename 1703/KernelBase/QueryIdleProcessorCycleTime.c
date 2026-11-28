/*
 * XREFs of QueryIdleProcessorCycleTime @ 0x180084D30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryIdleProcessorCycleTime(PULONG BufferLength, PULONG64 ProcessorIdleCycleTime)
{
  int SystemInformation; // eax
  BOOL v4; // ebx

  SystemInformation = NtQuerySystemInformation(
                        SystemProcessorIdleCycleTimeInformation,
                        ProcessorIdleCycleTime,
                        *BufferLength,
                        BufferLength);
  v4 = 0;
  if ( SystemInformation >= 0 || !ProcessorIdleCycleTime )
    return 1;
  BaseSetLastNTError(SystemInformation);
  return v4;
}
