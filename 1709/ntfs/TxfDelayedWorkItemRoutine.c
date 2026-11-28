/*
 * XREFs of TxfDelayedWorkItemRoutine @ 0x1C0027C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     TxfDelayedRmWorkItem @ 0x1C0146D5C (TxfDelayedRmWorkItem.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

void TxfDelayedWorkItemRoutine()
{
  unsigned int v0; // edi
  _BYTE *v1; // rax
  char *v2; // r8
  _QWORD *v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rdx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  __int128 *v8; // rax
  __int128 *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rcx
  char *v13; // rcx
  __int128 *v14; // [rsp+30h] [rbp-28h]
  __int128 v15; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  v1 = TxfData;
  ++*((_DWORD *)TxfData + 1);
  v1[8] = 0;
  do
  {
    v2 = (char *)TxfData;
    v3 = (_QWORD *)*((_QWORD *)TxfData + 7);
    if ( v3 == (_QWORD *)((char *)TxfData + 56) )
      break;
    v4 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) == v3 )
    {
      v5 = (_QWORD *)v3[1];
      if ( (_QWORD *)*v5 == v3 )
        continue;
    }
    __fastfail(3u);
    *v5 = v4;
    v6 = (volatile signed __int32 *)(v3 - 1118);
    *(_QWORD *)(v4 + 8) = v5;
    v3[1] = v3;
    *v3 = v3;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 72));
    v8 = (__int128 *)*((_QWORD *)v6 + 1120);
    if ( v8 )
    {
      v9 = &v15;
      v15 = *v8;
    }
    else
    {
      v9 = 0LL;
    }
    v14 = v9;
    v11 = IoSetActivityIdThread(v9, v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v10, &WORKITEM_START, v14, v6, 9);
    TxfDelayedRmWorkItem(v6);
    _InterlockedDecrement(v6 + 14);
    ++v0;
    if ( _InterlockedExchangeAdd(v6 + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v6);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v12, &WORKITEM_COMPLETE, v14, v6, 9);
    IoClearActivityIdThread(v11);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
  while ( v0 < 0xA );
  v13 = (char *)TxfData;
  --*((_DWORD *)TxfData + 1);
  if ( !v13[8] && !*((_DWORD *)v13 + 1) && *((char **)v13 + 7) != v13 + 56 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v13 + 24), DelayedWorkQueue);
    v13 = (char *)TxfData;
    *((_BYTE *)TxfData + 8) = 1;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v13 + 72));
  KeLeaveCriticalRegion();
}
