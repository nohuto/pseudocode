/*
 * XREFs of RawStartReceiveModule @ 0x1C00B20F0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 RawStartReceiveModule()
{
  __int64 v0; // r8

  RawMessageIndicationPool = InetAcquireFsbPool(144LL, 1229807954LL);
  if ( RawMessageIndicationPool )
  {
    RawStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"message-indication pool (RawIP)");
    return 3221225495LL;
  }
}
