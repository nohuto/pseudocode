/*
 * XREFs of TcpCheckSynDropRateValue @ 0x1C0127B64
 * Callers:
 *     TcpStartInetModule @ 0x1C0090200 (TcpStartInetModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpCheckSynDropRateValue()
{
  PVOID v0; // rcx
  char v2; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v4; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  P = 0LL;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters\\",
              0x80000000LL,
              &v4) < 0
    || (int)NetioQueryValueKey(v4, L"TcpSynRcvdLimit", 4LL, 512LL, 1802462804, &P, &v2) < 0 )
  {
    v0 = P;
  }
  else
  {
    v0 = P;
    if ( *(_DWORD *)P )
    {
      SynRcvdLimit = *(_DWORD *)P;
      SynRcvdLimitSet = 1;
    }
  }
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  return NetioCloseKey(&v4);
}
