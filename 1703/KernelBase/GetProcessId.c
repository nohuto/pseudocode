/*
 * XREFs of GetProcessId @ 0x1800662C0
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetProcessId(HANDLE Process)
{
  int InformationProcess; // eax
  _BYTE ProcessInformation[32]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v4; // [rsp+50h] [rbp-18h]

  InformationProcess = NtQueryInformationProcess(Process, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess >= 0 )
    return v4;
  BaseSetLastNTError(InformationProcess);
  return 0;
}
