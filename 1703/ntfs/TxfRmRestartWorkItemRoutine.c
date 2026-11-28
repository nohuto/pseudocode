/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x1C00491A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1)
{
  __int64 v1; // rsi
  __int128 *v3; // rax
  __int64 v4; // rbx
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-48h]
  const GUID *v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(__int128 **)(a1 + 40);
  v4 = *(_QWORD *)(v1 + 6368);
  if ( v3 )
  {
    v5 = (const GUID *)&v12;
    v12 = *v3;
  }
  else
  {
    v5 = 0LL;
  }
  v11 = v5;
  v7 = IoSetActivityIdThread(v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq(v6, &WORKITEM_START, v11, a1, 11);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v4 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v4 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 24) + 1424LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
      "TxfRmRestartWorkItemRoutine",
      v4,
      v4 + 672);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v4 + 136) & 0x80000) != 0 )
    TxfInitializeVolume(v1, 0LL);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v4 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)v4);
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v10) = 11;
    Template_pq(v8, &WORKITEM_COMPLETE, v11, a1, v10);
  }
  return IoClearActivityIdThread(v7);
}
