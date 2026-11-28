/*
 * XREFs of RawStartSendModule @ 0x1C00B25C0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 RawStartSendModule()
{
  __int64 v0; // r8
  __int64 v1; // r8
  const wchar_t *v3; // r9

  RawSendMessagesPool = InetAcquireFsbPool(16LL, 1297310034LL);
  if ( !RawSendMessagesPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v3 = L"send-messages-request pool (RawIP)";
LABEL_8:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v3);
    return 3221225495LL;
  }
  RawSendMessageListPool = InetAcquireFsbPool(48LL, 1280532818LL);
  if ( !RawSendMessageListPool )
  {
    InetReleaseFsbPool(RawSendMessagesPool);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v3 = L"send-messages-list pool (RawIP)";
    goto LABEL_8;
  }
  RawJoinPathContextPool = InetAcquireFsbPool(80LL, 1347051858LL);
  if ( RawJoinPathContextPool )
  {
    RawStartedModules |= 2uLL;
    return 0LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v1, L"join path context pool (RawIP)");
  InetReleaseFsbPool(RawSendMessageListPool);
  InetReleaseFsbPool(RawSendMessagesPool);
  return 3221225495LL;
}
