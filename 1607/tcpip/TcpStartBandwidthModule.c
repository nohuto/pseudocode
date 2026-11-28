/*
 * XREFs of TcpStartBandwidthModule @ 0x1C007FD10
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 TcpStartBandwidthModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  bool v5; // cf
  const wchar_t *v7; // r9
  _QWORD *v8; // rdi

  TcpBwBucketPoolCount = KeQueryMaximumProcessorCountEx(0xFFFFu) < 3 ? 3 : 1;
  TcpRcvBwPool = InetAcquireFsbPool(56LL, 1463968596LL);
  if ( !TcpRcvBwPool )
  {
    if ( dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v7 = L"FSB pool for receiver bandwidth estimation blocks (TCP)";
    goto LABEL_9;
  }
  LOBYTE(v2) = 0;
  if ( !TcpBwBucketPoolCount )
  {
LABEL_5:
    TcpStartedModules |= 0x8000000uLL;
    return 0LL;
  }
  while ( 1 )
  {
    v3 = 64 >> v2;
    v4 = InetAcquireFsbPool(64 >> v2, 1463968596LL);
    v0 = 2LL * (unsigned __int8)v2;
    *(_QWORD *)&TcpBwBucketPoolTable[16 * (unsigned __int8)v2 + 8] = v4;
    if ( !v4 )
      break;
    LOBYTE(v2) = v2 + 1;
    v5 = (unsigned __int8)v2 < (unsigned __int8)TcpBwBucketPoolCount;
    TcpBwBucketPoolTable[8 * v0] = v3 >> 2;
    if ( !v5 )
      goto LABEL_5;
  }
  if ( (_BYTE)v2 )
  {
    v8 = &unk_1C01CF308;
    v2 = (unsigned __int8)v2;
    do
    {
      InetReleaseFsbPool(*v8);
      v8 += 2;
      --v2;
    }
    while ( v2 );
  }
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    v7 = L"bandwidth estimation bucket pools (TCP)";
LABEL_9:
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, v7);
  }
  return 3221225495LL;
}
