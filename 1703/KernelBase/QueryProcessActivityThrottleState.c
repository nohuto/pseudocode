/*
 * XREFs of QueryProcessActivityThrottleState @ 0x1800DD35C
 * Callers:
 *     GetProcessInformation @ 0x18006BA90 (GetProcessInformation.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall QueryProcessActivityThrottleState(void *a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  int ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  result = NtQueryInformationProcess(a1, ProcessPowerThrottlingState, &ProcessInformation, 4u, 0LL);
  if ( result >= 0 )
  {
    if ( ProcessInformation )
    {
      if ( ProcessInformation == 1 )
      {
        *a2 = 1;
      }
      else
      {
        if ( ProcessInformation != 2 )
          return -1073741820;
        *a2 = 2;
      }
    }
    else
    {
      *a2 = 0;
    }
    return 0;
  }
  return result;
}
