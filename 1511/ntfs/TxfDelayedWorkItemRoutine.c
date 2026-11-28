/*
 * XREFs of TxfDelayedWorkItemRoutine @ 0x1C0025290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     TxfDelayedRmWorkItem @ 0x1C012FABC (TxfDelayedRmWorkItem.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 */

void TxfDelayedWorkItemRoutine()
{
  unsigned int v0; // edi
  char *v1; // rcx
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int128 *v7; // rax
  __int128 *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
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
    v2 = v1 + 56;
    if ( (_QWORD *)*v2 == v2 )
      break;
    v3 = (_QWORD *)*v2;
    v4 = *v3;
    v5 = (_QWORD *)v3[1];
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v5 != v3 )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    v3[1] = v3;
    *v3 = v3;
    v6 = (volatile signed __int32 *)(v3 - 1118);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 72));
    v7 = (__int128 *)*((_QWORD *)v6 + 1120);
    if ( v7 )
    {
      v8 = &v13;
      v13 = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    v12 = v8;
    v10 = IoSetActivityIdThread(v8);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v9, &WORKITEM_START, v12, v6, 9);
    TxfDelayedRmWorkItem((_DWORD)v6);
    _InterlockedDecrement(v6 + 14);
    ++v0;
    if ( _InterlockedExchangeAdd(v6 + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v6);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v11, &WORKITEM_COMPLETE, v12, v6, 9);
    IoClearActivityIdThread(v10);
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
