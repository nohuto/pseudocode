/*
 * XREFs of TcpStartRcvWndModule @ 0x1C00921B0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0093A98 (InetAcquireFsbPool.c)
 *     TcpWsdInitialize @ 0x1C0093ADC (TcpWsdInitialize.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 TcpStartRcvWndModule()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // r8

  TcpRcvWndGlobals = 1;
  qword_1C01BEDC8 = 2 * ReassemblyLimit;
  qword_1C01BEDD0 = (unsigned __int64)(2 * ReassemblyLimit) >> 2;
  result = TcpWsdInitialize();
  if ( (int)result >= 0 )
  {
    qword_1C01BEDD8 = InetAcquireFsbPool(16LL, 1465017172LL);
    if ( qword_1C01BEDD8 )
    {
      _InterlockedExchangeAdd(&TcpStartedModules, 0x800000u);
      return 0LL;
    }
    else
    {
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v1, &TCPIP_MEMORY_FAILURES, v2, L"FSB pool for receive window tuning blocks (TCP)");
      return 3221225495LL;
    }
  }
  return result;
}
