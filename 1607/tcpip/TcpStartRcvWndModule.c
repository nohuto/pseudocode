/*
 * XREFs of TcpStartRcvWndModule @ 0x1C007E8C0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     TcpWsdInitialize @ 0x1C0080564 (TcpWsdInitialize.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 TcpStartRcvWndModule()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // r8

  TcpRcvWndGlobals = 1;
  qword_1C01D00C8 = 2 * ReassemblyLimit;
  qword_1C01D00D0 = (unsigned __int64)(2 * ReassemblyLimit) >> 2;
  result = TcpWsdInitialize();
  if ( (int)result >= 0 )
  {
    qword_1C01D00D8 = InetAcquireFsbPool(16LL, 1465017172LL);
    if ( qword_1C01D00D8 )
    {
      TcpStartedModules |= 0x800000uLL;
      return 0LL;
    }
    else
    {
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v1, &TCPIP_MEMORY_FAILURES, v2, L"FSB pool for receive window tuning blocks (TCP)");
      return 3221225495LL;
    }
  }
  return result;
}
