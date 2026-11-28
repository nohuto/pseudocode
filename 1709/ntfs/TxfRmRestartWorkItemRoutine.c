/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x1C004C800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int128 *v4; // rax
  __int64 v5; // rbx
  const GUID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-48h]
  const GUID *v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *(__int128 **)(a1 + 40);
  v5 = *(_QWORD *)(v2 + 6304);
  if ( v4 )
  {
    v6 = (const GUID *)&v13;
    v13 = *v4;
  }
  else
  {
    v6 = 0LL;
  }
  v12 = v6;
  v8 = IoSetActivityIdThread(v6, a2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v7, &WORKITEM_START, v12, a1, 11);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v5 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v5 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 1424LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
      "TxfRmRestartWorkItemRoutine",
      v5,
      v5 + 672);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v5 + 136) & 0x80000) != 0 )
    TxfInitializeVolume(v2, 0LL);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v5 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)v5);
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq(v9, &WORKITEM_COMPLETE, v12, a1, v11);
  }
  return IoClearActivityIdThread(v8);
}
