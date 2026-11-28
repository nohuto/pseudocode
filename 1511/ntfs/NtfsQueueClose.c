/*
 * XREFs of NtfsQueueClose @ 0x1C000593C
 * Callers:
 *     NtfsAddScbToFspClose @ 0x1C00057FC (NtfsAddScbToFspClose.c)
 *     NtfsFsdClose @ 0x1C00CC660 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char v4; // r13
  _QWORD *v5; // r15
  __int64 v6; // rcx
  __int128 *v7; // rax
  __int128 *v8; // rax
  __int128 *v9; // r12
  _QWORD *v10; // rcx
  _QWORD *v11; // r15
  __int64 v12; // rcx
  __int128 *v13; // rax
  __int128 *ActivityIdThread; // rax
  __int128 *v15; // r12
  _QWORD *v16; // rcx
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  __int128 v21; // [rsp+38h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 4848));
  if ( !a2 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 8368));
    v11 = (_QWORD *)(a1 + 112);
    memset((void *)(a1 + 112), 0, 0x20uLL);
    v13 = *(__int128 **)(a1 + 80);
    if ( v13 )
    {
      v19 = *v13;
      ActivityIdThread = &v21;
      v15 = &v21;
      v21 = v19;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v20 = *ActivityIdThread;
        ActivityIdThread = &v21;
        v21 = v20;
      }
      v15 = ActivityIdThread;
    }
    if ( ActivityIdThread )
    {
      EtwActivityIdControl(3u, (LPGUID)(a1 + 88));
      *(_QWORD *)(a1 + 80) = a1 + 88;
      IoTransferActivityId(v15, a1 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v12, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, 2);
    v16 = *(_QWORD **)(v2 + 8328);
    *v11 = v2 + 8320;
    *(_QWORD *)(a1 + 120) = v16;
    if ( *v16 != v2 + 8320 )
      __fastfail(3u);
    *v16 = v11;
    *(_QWORD *)(v2 + 8328) = v11;
    ++*(_DWORD *)(v2 + 8340);
    goto LABEL_24;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 168LL) + 244LL));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 8368));
  v5 = (_QWORD *)(a1 + 112);
  memset((void *)(a1 + 112), 0, 0x20uLL);
  v7 = *(__int128 **)(a1 + 80);
  if ( v7 )
  {
    v17 = *v7;
    v8 = &v21;
    v9 = &v21;
    v21 = v17;
  }
  else
  {
    v8 = (__int128 *)IoGetActivityIdThread();
    if ( v8 )
    {
      v18 = *v8;
      v8 = &v21;
      v21 = v18;
    }
    v9 = v8;
  }
  if ( v8 )
  {
    EtwActivityIdControl(3u, (LPGUID)(a1 + 88));
    *(_QWORD *)(a1 + 80) = a1 + 88;
    IoTransferActivityId(v9, a1 + 88);
  }
  else
  {
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(v6, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, 2);
  v10 = *(_QWORD **)(v2 + 8360);
  *v5 = v2 + 8352;
  *(_QWORD *)(a1 + 120) = v10;
  if ( *v10 != v2 + 8352 )
    __fastfail(3u);
  *v10 = v5;
  *(_QWORD *)(v2 + 8360) = v5;
  if ( ++*(_DWORD *)(v2 + 8344) > (unsigned int)NtfsMaxDelayedCloseCount )
  {
    *(_BYTE *)(v2 + 8337) = 1;
LABEL_24:
    if ( !*(_BYTE *)(v2 + 8336) )
    {
      v4 = 1;
      *(_BYTE *)(v2 + 8336) = 1;
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 8368));
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 264));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 8288), CriticalWorkQueue);
  }
}
