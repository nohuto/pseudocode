/*
 * XREFs of TcpWsdResetAllParameters @ 0x1C012D8C8
 * Callers:
 *     TcpSetAllWsdParameters @ 0x1C011A6F0 (TcpSetAllWsdParameters.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 */

__int64 TcpWsdResetAllParameters()
{
  __int64 v0; // rsi
  _DWORD *v1; // rax
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rbp
  char *v4; // rdi
  KIRQL v5; // bl

  v0 = 0LL;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 && dword_1C01C9064 == 1 )
    Template_qqqq(
      (_DWORD)TcpWsdCache,
      (unsigned int)&TCP_WSD_STATE_CHANGE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)TcpWsdCache,
      0,
      *((_DWORD *)TcpWsdCache + 2),
      3);
  v1 = TcpWsdCache;
  *(_DWORD *)TcpWsdCache = 0;
  v1[2] = 3;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount )
  {
    v3 = MaximumProcessorCount;
    do
    {
      v4 = (char *)TcpWsdCache;
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)((char *)TcpWsdCache + v0 + 256));
      memset(&v4[v0 + 264], 0, 0x2D0uLL);
      KeReleaseSpinLock((PKSPIN_LOCK)&v4[v0 + 256], v5);
      v0 += 768LL;
      --v3;
    }
    while ( v3 );
  }
  return 0LL;
}
