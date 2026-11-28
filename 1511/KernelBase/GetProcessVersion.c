/*
 * XREFs of GetProcessVersion @ 0x180057570
 * Callers:
 *     GetSystemInfoInternal @ 0x1800574AC (GetSystemInfoInternal.c)
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     OpenProcess @ 0x18001E810 (OpenProcess.c)
 */

DWORD __stdcall GetProcessVersion(DWORD ProcessId)
{
  __int64 v2; // rbx
  int InformationProcess; // edi
  _BYTE ProcessInformation[36]; // [rsp+30h] [rbp-48h] BYREF
  DWORD v6; // [rsp+54h] [rbp-24h]

  if ( !ProcessId || ProcessId == LODWORD(NtCurrentTeb()->ClientId.UniqueProcess) )
  {
    v2 = -1LL;
  }
  else
  {
    v2 = (__int64)OpenProcess(0x1000u, 0, ProcessId);
    if ( !v2 )
    {
      v2 = (__int64)OpenProcess(0x400u, 0, ProcessId);
      if ( !v2 )
        return 0;
    }
  }
  InformationProcess = NtQueryInformationProcess((HANDLE)v2, ProcessImageInformation, ProcessInformation, 0x40u, 0LL);
  if ( v2 != -1 )
    CloseHandle((HANDLE)v2);
  if ( InformationProcess >= 0 )
    return v6;
  BaseSetLastNTError(InformationProcess);
  return 0;
}
