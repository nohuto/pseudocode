/*
 * XREFs of TcpStartRcvWndModule @ 0x1C009D470
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C009DAAC (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 TcpStartRcvWndModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  TcpRcvWndGlobals = 1;
  qword_1C01E5188 = 2 * ReassemblyLimit;
  qword_1C01E5190 = (unsigned __int64)(2 * ReassemblyLimit) >> 2;
  qword_1C01E5198 = InetAcquireFsbPool(28LL, 1465017172LL);
  if ( qword_1C01E5198 )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x800000u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"FSB pool for receive window tuning blocks (TCP)");
    return 3221225495LL;
  }
}
