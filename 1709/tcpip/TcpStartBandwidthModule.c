/*
 * XREFs of TcpStartBandwidthModule @ 0x1C00B21B0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 TcpStartBandwidthModule()
{
  __int64 v0; // r8
  __int64 v1; // rbx
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  bool v5; // cf
  const wchar_t *v7; // r9
  _QWORD *v8; // rdi

  TcpBwBucketPoolCount = KeQueryMaximumProcessorCountEx(0xFFFFu) < 3 ? 3 : 1;
  TcpRcvBwPool = InetAcquireFsbPool(56LL, 1463968596LL);
  if ( !TcpRcvBwPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v7 = L"FSB pool for receiver bandwidth estimation blocks (TCP)";
    goto LABEL_9;
  }
  LOBYTE(v1) = 0;
  if ( !TcpBwBucketPoolCount )
  {
LABEL_5:
    TcpStartedModules |= 0x8000000uLL;
    return 0LL;
  }
  while ( 1 )
  {
    v2 = 64 >> v1;
    v3 = InetAcquireFsbPool(64 >> v1, 1463968596LL);
    v4 = 2LL * (unsigned __int8)v1;
    *(_QWORD *)&TcpBwBucketPoolTable[16 * (unsigned __int8)v1 + 8] = v3;
    if ( !v3 )
      break;
    LOBYTE(v1) = v1 + 1;
    v5 = (unsigned __int8)v1 < (unsigned __int8)TcpBwBucketPoolCount;
    TcpBwBucketPoolTable[8 * v4] = v2 >> 2;
    if ( !v5 )
      goto LABEL_5;
  }
  if ( (_BYTE)v1 )
  {
    v8 = &unk_1C01F62E8;
    v1 = (unsigned __int8)v1;
    do
    {
      InetReleaseFsbPool(*v8);
      v8 += 2;
      --v1;
    }
    while ( v1 );
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    v7 = L"bandwidth estimation bucket pools (TCP)";
LABEL_9:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v7);
  }
  return 3221225495LL;
}
