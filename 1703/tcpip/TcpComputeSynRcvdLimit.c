/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C0098858
 * Callers:
 *     TcpStartInetModule @ 0x1C00985D0 (TcpStartInetModule.c)
 *     TcpRepartitionState @ 0x1C0098748 (TcpRepartitionState.c)
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C0098D54 (TcpPartitionShiftForProcessorCount.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  _BYTE *v1; // rbx
  ULONG ActiveProcessorCount; // eax
  char v3; // cl
  __int64 result; // rax
  unsigned int v5; // edx
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  v1 = a1;
  if ( !a1 )
  {
    v1 = SystemInformation;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      return 256LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v3 = TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  result = 256LL;
  v5 = *((_DWORD *)v1 + 3) >> (v3 + 6);
  if ( v5 >= 0x100 )
  {
    result = v5;
    if ( v5 > 0x1000 )
      return 4096LL;
  }
  return result;
}
