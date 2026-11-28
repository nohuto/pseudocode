/*
 * XREFs of NtfsQueueClose @ 0x1C00253D0
 * Callers:
 *     NtfsFsdClose @ 0x1C00D15F0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char v4; // r13
  _QWORD *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int128 *v8; // rax
  __int128 *v9; // rax
  __int128 *v10; // r12
  _QWORD *v11; // rcx
  _QWORD *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int128 *v15; // rax
  __int128 *ActivityIdThread; // rax
  __int128 *v17; // r12
  _QWORD *v18; // rcx
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int128 v23; // [rsp+38h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 4904));
  if ( !a2 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 8392));
    v12 = (_QWORD *)(a1 + 112);
    memset((void *)(a1 + 112), 0, 0x20uLL);
    v15 = *(__int128 **)(a1 + 80);
    if ( v15 )
    {
      v22 = *v15;
      ActivityIdThread = &v23;
      v17 = &v23;
      v23 = v22;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v14, v13);
      if ( ActivityIdThread )
      {
        v19 = *ActivityIdThread;
        ActivityIdThread = &v23;
        v23 = v19;
      }
      v17 = ActivityIdThread;
    }
    if ( ActivityIdThread )
    {
      EtwActivityIdControl(3u, (LPGUID)(a1 + 88));
      *(_QWORD *)(a1 + 80) = a1 + 88;
      IoTransferActivityId(v17, a1 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v14, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, 2);
    v18 = *(_QWORD **)(v2 + 8352);
    if ( *v18 != v2 + 8344 )
      __fastfail(3u);
    *v12 = v2 + 8344;
    *(_QWORD *)(a1 + 120) = v18;
    *v18 = v12;
    *(_QWORD *)(v2 + 8352) = v12;
    ++*(_DWORD *)(v2 + 8364);
    goto LABEL_24;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 168LL) + 252LL));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 8392));
  v5 = (_QWORD *)(a1 + 112);
  memset((void *)(a1 + 112), 0, 0x20uLL);
  v8 = *(__int128 **)(a1 + 80);
  if ( v8 )
  {
    v20 = *v8;
    v9 = &v23;
    v10 = &v23;
    v23 = v20;
  }
  else
  {
    v9 = (__int128 *)IoGetActivityIdThread(v7, v6);
    if ( v9 )
    {
      v21 = *v9;
      v9 = &v23;
      v23 = v21;
    }
    v10 = v9;
  }
  if ( v9 )
  {
    EtwActivityIdControl(3u, (LPGUID)(a1 + 88));
    *(_QWORD *)(a1 + 80) = a1 + 88;
    IoTransferActivityId(v10, a1 + 88);
  }
  else
  {
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v7, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, 2);
  v11 = *(_QWORD **)(v2 + 8384);
  if ( *v11 != v2 + 8376 )
    __fastfail(3u);
  *v5 = v2 + 8376;
  *(_QWORD *)(a1 + 120) = v11;
  *v11 = v5;
  *(_QWORD *)(v2 + 8384) = v5;
  if ( ++*(_DWORD *)(v2 + 8368) > (unsigned int)NtfsMaxDelayedCloseCount )
  {
    *(_BYTE *)(v2 + 8361) = 1;
LABEL_24:
    if ( !*(_BYTE *)(v2 + 8360) )
    {
      v4 = 1;
      *(_BYTE *)(v2 + 8360) = 1;
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 8392));
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 272));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 8312), CriticalWorkQueue);
  }
}
