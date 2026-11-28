/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C0090534
 * Callers:
 *     TcpStartInetModule @ 0x1C0090200 (TcpStartInetModule.c)
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 * Callees:
 *     TcpPartitionShift @ 0x1C00905BC (TcpPartitionShift.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  _BYTE *v1; // rbx
  __int64 result; // rax
  char v3; // cl
  unsigned int v4; // edx
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  v1 = a1;
  if ( SynRcvdLimitSet )
    return (unsigned int)SynRcvdLimit;
  if ( !a1 )
  {
    v1 = SystemInformation;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      return 256LL;
  }
  v3 = TcpPartitionShift();
  result = 256LL;
  v4 = *((_DWORD *)v1 + 3) >> (v3 + 6);
  if ( v4 >= 0x100 )
  {
    result = v4;
    if ( v4 > 0x1000 )
      return 4096LL;
  }
  return result;
}
