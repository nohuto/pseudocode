/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C0001BFC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveScb @ 0x1C00C4280 (NtfsRemoveScb.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rbx
  __int64 v8; // rsi
  __int64 v9; // rax
  volatile signed __int32 *v10; // rdx
  __int64 *v11; // rcx
  __int128 *ActivityIdThread; // rax
  __int128 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  char v16; // r12
  __int64 v17; // rbx
  struct _FAST_MUTEX *v18; // r13
  __int64 v19; // rsi
  _QWORD *v20; // r14
  __int64 v21; // rcx
  __int128 *v22; // rax
  __int128 *v23; // rax
  __int128 *v24; // r15
  _QWORD *v25; // rcx
  __int64 *v27; // rax
  __int64 **v28; // rdx
  __int64 v29; // rax
  __int64 **v30; // rdx
  __int128 v31; // xmm0
  __int128 v32; // xmm0
  __int64 v33; // rsi
  _QWORD *v34; // r14
  __int64 v35; // rcx
  __int128 *v36; // rax
  __int128 v37; // xmm0
  __int128 *v38; // rax
  __int128 *v39; // r15
  __int128 v40; // xmm0
  _QWORD *v41; // rcx
  __int64 v42; // [rsp+30h] [rbp-50h] BYREF
  __int64 v43; // [rsp+38h] [rbp-48h]
  __int128 *v44; // [rsp+40h] [rbp-40h]
  __int128 v45; // [rsp+48h] [rbp-38h] BYREF
  __int128 *v46; // [rsp+58h] [rbp-28h]
  __int128 v47; // [rsp+60h] [rbp-20h] BYREF

  v42 = 0LL;
  v6 = a2;
  LOBYTE(a2) = 1;
  NtfsInitializeIrpContext(0LL, a2, 0LL, &v42);
  v8 = v42;
  if ( !v42 )
    return 0;
  v9 = *(_QWORD *)(v6 + 176);
  *(_QWORD *)(v42 + 64) = v9;
  if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
    *(_DWORD *)(v8 + 12) |= 0x100000u;
  else
    *(_DWORD *)(v8 + 12) &= ~0x100000u;
  *(_BYTE *)(v8 + 24) = 2;
  *(_QWORD *)(v8 + 72) = v6;
  *(_DWORD *)(v8 + 20) = 5;
  v10 = *(volatile signed __int32 **)(v6 + 176);
  if ( _InterlockedIncrement((volatile signed __int32 *)(v6 + 196)) >= 2 )
    _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x10000000u);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v6 + 168) + 24LL), 1u);
  _InterlockedAdd(v10 + 63, 1u);
  _InterlockedAdd(v10 + 65, 1u);
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 4) != 0 )
    _InterlockedAdd(v10 + 67, 1u);
  _InterlockedAnd((volatile signed __int32 *)(v6 + 184), 0xFFDFFFFF);
  if ( a4 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 8LL));
    v11 = (__int64 *)(v6 + 152);
    if ( *(_QWORD *)(v6 + 152) != *(_QWORD *)(v6 + 168) + 56LL )
    {
      v27 = (__int64 *)*v11;
      if ( *(__int64 **)(*v11 + 8) != v11 || (v28 = *(__int64 ***)(v6 + 160), *v28 != v11) )
        __fastfail(3u);
      *v28 = v27;
      v27[1] = (__int64)v28;
      v29 = *(_QWORD *)(v6 + 168) + 56LL;
      v30 = *(__int64 ***)(*(_QWORD *)(v6 + 168) + 64LL);
      if ( *v30 != (__int64 *)v29 )
        __fastfail(3u);
      *v11 = v29;
      *(_QWORD *)(v6 + 160) = v30;
      *v30 = v11;
      *(_QWORD *)(v29 + 8) = v11;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 8LL));
  }
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread()) != 0LL )
  {
    v13 = &v47;
    v47 = *ActivityIdThread;
  }
  else
  {
    v13 = 0LL;
  }
  v46 = v13;
  v14 = IoSetActivityIdThread();
  v15 = *(_QWORD *)(v8 + 64);
  v16 = 0;
  v17 = v14;
  v43 = v14;
  _InterlockedAdd((volatile signed __int32 *)(v15 + 4904), 1u);
  if ( a3 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL) + 252LL), 1u);
    v18 = (struct _FAST_MUTEX *)(v15 + 8392);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 8392));
    v19 = v42;
    v20 = (_QWORD *)(v42 + 112);
    memset((void *)(v42 + 112), 0, 0x20uLL);
    v22 = *(__int128 **)(v19 + 80);
    if ( v22 )
    {
      v31 = *v22;
      v23 = &v45;
      v24 = &v45;
      v45 = v31;
    }
    else
    {
      v23 = (__int128 *)IoGetActivityIdThread();
      if ( v23 )
      {
        v32 = *v23;
        v23 = &v45;
        v45 = v32;
      }
      v24 = v23;
    }
    v44 = v23;
    if ( v23 )
    {
      EtwActivityIdControl(3u, (LPGUID)(v19 + 88));
      *(_QWORD *)(v19 + 80) = v19 + 88;
      IoTransferActivityId(v24, v19 + 88);
      v17 = v43;
    }
    else
    {
      *(_QWORD *)(v19 + 80) = 0LL;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v21, &WORKITEM_QUEUE, *(_QWORD *)(v19 + 80), v19, 2);
    v25 = *(_QWORD **)(v15 + 8384);
    if ( *v25 != v15 + 8376 )
      __fastfail(3u);
    *v20 = v15 + 8376;
    v20[1] = v25;
    *v25 = v20;
    *(_QWORD *)(v15 + 8384) = v20;
    if ( ++*(_DWORD *)(v15 + 8368) <= (unsigned int)NtfsMaxDelayedCloseCount )
      goto LABEL_27;
    *(_BYTE *)(v15 + 8361) = 1;
  }
  else
  {
    v18 = (struct _FAST_MUTEX *)(v15 + 8392);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 8392));
    v33 = v42;
    v34 = (_QWORD *)(v42 + 112);
    memset((void *)(v42 + 112), 0, 0x20uLL);
    v36 = *(__int128 **)(v33 + 80);
    if ( v36 )
    {
      v37 = *v36;
      v38 = &v45;
      v39 = &v45;
      v45 = v37;
    }
    else
    {
      v38 = (__int128 *)IoGetActivityIdThread();
      if ( v38 )
      {
        v40 = *v38;
        v38 = &v45;
        v45 = v40;
      }
      v39 = v38;
    }
    v44 = v38;
    if ( v38 )
    {
      EtwActivityIdControl(3u, (LPGUID)(v33 + 88));
      *(_QWORD *)(v33 + 80) = v33 + 88;
      IoTransferActivityId(v39, v33 + 88);
      v17 = v43;
    }
    else
    {
      *(_QWORD *)(v33 + 80) = 0LL;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v35, &WORKITEM_QUEUE, *(_QWORD *)(v33 + 80), v33, 2);
    v41 = *(_QWORD **)(v15 + 8352);
    if ( *v41 != v15 + 8344 )
      __fastfail(3u);
    *v34 = v15 + 8344;
    v34[1] = v41;
    *v41 = v34;
    *(_QWORD *)(v15 + 8352) = v34;
    ++*(_DWORD *)(v15 + 8364);
  }
  if ( !*(_BYTE *)(v15 + 8360) )
  {
    v16 = 1;
    *(_BYTE *)(v15 + 8360) = 1;
  }
LABEL_27:
  KeReleaseGuardedMutex(v18);
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 272));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v15 + 8312), CriticalWorkQueue);
  }
  IoClearActivityIdThread(v17);
  return 1;
}
