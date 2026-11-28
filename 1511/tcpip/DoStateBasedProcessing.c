/*
 * XREFs of DoStateBasedProcessing @ 0x1C011EA18
 * Callers:
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpRequestReceive @ 0x1C0045E70 (TcpRequestReceive.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpAbortTcb @ 0x1C005A5EC (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     OlmNotifyUpdate @ 0x1C007B97C (OlmNotifyUpdate.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C011F434 (OlmNotifyAcknowledgeComplete.c)
 *     OlmNotifyDisconnect @ 0x1C011F534 (OlmNotifyDisconnect.c)
 *     OlmNotifyReceiveComplete @ 0x1C011F73C (OlmNotifyReceiveComplete.c)
 * Callees:
 *     NeedToOffloadConnection @ 0x1C011EC74 (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C011EE4C (NeedToUploadConnection.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 *     TcpInitiateUpload @ 0x1C0128C48 (TcpInitiateUpload.c)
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
  if ( !(unsigned int)NeedToOffloadConnection(a1, 0LL) )
  {
    TcpInitiateOffload((PKSPIN_LOCK)a1[6]);
    return 2LL;
  }
  return 0LL;
}
