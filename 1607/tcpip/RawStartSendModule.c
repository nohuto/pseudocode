/*
 * XREFs of RawStartSendModule @ 0x1C00804B0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 RawStartSendModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 v3; // r8
  const wchar_t *v5; // r9

  RawSendMessagesPool = InetAcquireFsbPool(16LL, 1297310034LL);
  if ( !RawSendMessagesPool )
  {
    if ( dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v5 = L"send-messages-request pool (RawIP)";
LABEL_8:
    Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, v5);
    return 3221225495LL;
  }
  RawSendMessageListPool = InetAcquireFsbPool(48LL, 1280532818LL);
  if ( !RawSendMessageListPool )
  {
    InetReleaseFsbPool(RawSendMessagesPool);
    if ( dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v5 = L"send-messages-list pool (RawIP)";
    goto LABEL_8;
  }
  RawJoinPathContextPool = InetAcquireFsbPool(80LL, 1347051858LL);
  if ( RawJoinPathContextPool )
  {
    RawStartedModules |= 2uLL;
    return 0LL;
  }
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"join path context pool (RawIP)");
  InetReleaseFsbPool(RawSendMessageListPool);
  InetReleaseFsbPool(RawSendMessagesPool);
  return 3221225495LL;
}
