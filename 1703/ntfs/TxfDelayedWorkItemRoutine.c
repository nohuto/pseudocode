/*
 * XREFs of TxfDelayedWorkItemRoutine @ 0x1C00255B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     TxfDelayedRmWorkItem @ 0x1C0136D74 (TxfDelayedRmWorkItem.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

void TxfDelayedWorkItemRoutine()
{
  unsigned int v0; // edi
  char *v1; // rcx
  char *v2; // rbx
  __int64 v3; // rdx
  char **v4; // rax
  volatile signed __int32 *v5; // rbx
  __int128 *v6; // rax
  __int128 *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int128 *v12; // [rsp+30h] [rbp-28h]
  __int128 v13; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  v1 = (char *)TxfData;
  ++*((_DWORD *)TxfData + 1);
  v1[8] = 0;
  do
  {
    v2 = (char *)*((_QWORD *)v1 + 7);
    if ( v2 == v1 + 56 )
      break;
    v3 = *(_QWORD *)v2;
    v4 = (char **)*((_QWORD *)v2 + 1);
    if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || *v4 != v2 )
      __fastfail(3u);
    *v4 = (char *)v3;
    *(_QWORD *)(v3 + 8) = v4;
    *((_QWORD *)v2 + 1) = v2;
    *(_QWORD *)v2 = v2;
    v5 = (volatile signed __int32 *)(v2 - 8944);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 72));
    v6 = (__int128 *)*((_QWORD *)v5 + 1120);
    if ( v6 )
    {
      v7 = &v13;
      v13 = *v6;
    }
    else
    {
      v7 = 0LL;
    }
    v12 = v7;
    v9 = IoSetActivityIdThread(v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v11) = 9;
      Template_pq(v8, &WORKITEM_START, v12, v5, v11);
    }
    TxfDelayedRmWorkItem((_DWORD)v5);
    _InterlockedDecrement(v5 + 14);
    ++v0;
    if ( _InterlockedExchangeAdd(v5 + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v11) = 9;
      Template_pq(v10, &WORKITEM_COMPLETE, v12, v5, v11);
    }
    IoClearActivityIdThread(v9);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    v1 = (char *)TxfData;
  }
  while ( v0 < 0xA );
  --*((_DWORD *)v1 + 1);
  if ( !v1[8] && !*((_DWORD *)v1 + 1) && *((char **)v1 + 7) != v1 + 56 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v1 + 24), DelayedWorkQueue);
    v1 = (char *)TxfData;
    *((_BYTE *)TxfData + 8) = 1;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 72));
  KeLeaveCriticalRegion();
}
