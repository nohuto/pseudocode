/*
 * XREFs of DoStateBasedProcessing @ 0x1C0124E64
 * Callers:
 *     TcpRequestReceive @ 0x1C0007580 (TcpRequestReceive.c)
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C000A65C (TcpAbortTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     OlmNotifyUpdate @ 0x1C008F1BC (OlmNotifyUpdate.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C0125A04 (OlmNotifyAcknowledgeComplete.c)
 *     OlmNotifyDisconnect @ 0x1C0125B04 (OlmNotifyDisconnect.c)
 *     OlmNotifyReceiveComplete @ 0x1C0125D0C (OlmNotifyReceiveComplete.c)
 * Callees:
 *     NeedToOffloadConnection @ 0x1C0125114 (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C01252E0 (NeedToUploadConnection.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 *     TcpInitiateUpload @ 0x1C012F334 (TcpInitiateUpload.c)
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
      v6 = (__int64 **)a1[1];
      if ( *(__int64 **)(*a1 + 8) != a1 || *v6 != a1 )
        __fastfail(3u);
      *v6 = v5;
      v5[1] = (__int64)v6;
      --*(_DWORD *)(a1[13] + 16);
      a1[13] = 0LL;
      ++*(_DWORD *)(v4 + 344);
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
