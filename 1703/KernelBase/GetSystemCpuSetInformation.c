/*
 * XREFs of GetSystemCpuSetInformation @ 0x1800DD200
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetSystemCpuSetInformation(
        PSYSTEM_CPU_SET_INFORMATION Information,
        ULONG BufferLength,
        PULONG ReturnedLength,
        HANDLE Process,
        ULONG Flags)
{
  int v5; // eax
  HANDLE InputBuffer; // [rsp+58h] [rbp+20h] BYREF

  InputBuffer = Process;
  *ReturnedLength = 0;
  if ( Flags )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v5 = NtQuerySystemInformationEx(
           SystemCpuSetInformation,
           &InputBuffer,
           8u,
           Information,
           BufferLength,
           ReturnedLength);
    if ( v5 >= 0 )
      return 1;
    BaseSetLastNTError(v5);
  }
  return 0;
}
