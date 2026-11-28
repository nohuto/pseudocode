/*
 * XREFs of QueryProcessActivityThrottlePolicy @ 0x1800DD2F8
 * Callers:
 *     GetProcessInformation @ 0x18006BA90 (GetProcessInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

NTSTATUS __fastcall QueryProcessActivityThrottlePolicy(void *a1, __int64 a2)
{
  NTSTATUS result; // eax
  int ProcessInformation; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  result = NtQueryInformationProcess(a1, ProcessReserved3Information, &ProcessInformation, 0xCu, 0LL);
  if ( result >= 0 )
  {
    if ( ProcessInformation == 1 )
    {
      *(_DWORD *)(a2 + 4) = v5 & 3;
      return 0;
    }
    else
    {
      return -1073741820;
    }
  }
  return result;
}
