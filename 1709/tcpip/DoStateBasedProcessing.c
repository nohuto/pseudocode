/*
 * XREFs of DoStateBasedProcessing @ 0x1C012B034
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0031CBC (TcpAbortTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpRequestReceive @ 0x1C005B850 (TcpRequestReceive.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     OlmNotifyUpdate @ 0x1C00B972C (OlmNotifyUpdate.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C012BCF0 (OlmNotifyAcknowledgeComplete.c)
 *     OlmNotifyDisconnect @ 0x1C012BDFC (OlmNotifyDisconnect.c)
 *     OlmNotifyReceiveComplete @ 0x1C012C024 (OlmNotifyReceiveComplete.c)
 * Callees:
 *     NeedToOffloadConnection @ 0x1C012B3BC (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C012B590 (NeedToUploadConnection.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 *     TcpInitiateUpload @ 0x1C0133D9C (TcpInitiateUpload.c)
 */

__int64 __fastcall DoStateBasedProcessing(__int64 *a1, KIRQL a2)
{
  int v3; // ecx
  __int64 v4; // rsi
  __int64 *v5; // rdx
  __int64 **v6; // rax

  v3 = *((_DWORD *)a1 + 4);
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      if ( (unsigned int)NeedToUploadConnection(a1) )
        return 1LL;
      v4 = a1[7];
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 24));
      v5 = (__int64 *)*a1;
      if ( *(__int64 **)(*a1 + 8) != a1 || (v6 = (__int64 **)a1[1], *v6 != a1) )
        __fastfail(3u);
      *v6 = v5;
      v5[1] = (__int64)v6;
      --*(_DWORD *)(a1[13] + 16);
      a1[13] = 0LL;
      ++*(_DWORD *)(v4 + 336);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 24));
      TcpInitiateUpload((PKSPIN_LOCK)a1[6]);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)a1[6], a2);
    }
    return 2LL;
  }
  if ( !(unsigned int)NeedToOffloadConnection(a1) )
  {
    TcpInitiateOffload((PKSPIN_LOCK)a1[6]);
    return 2LL;
  }
  return 0LL;
}
