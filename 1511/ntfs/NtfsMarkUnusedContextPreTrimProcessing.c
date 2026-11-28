/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000DC00
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 */

void __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  char v1; // si
  _QWORD *v2; // rbx
  __int64 v4; // r14
  __int128 *v5; // rax
  __int64 v6; // rbp
  KIRQL v7; // cl
  _QWORD *v8; // r8
  __int64 v9; // rcx
  __int128 *v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 424);
  if ( (_QWORD *)*v2 != v2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, a1);
    }
    v4 = *v2;
    v5 = *(__int128 **)(*v2 + 48LL);
    v6 = *(_QWORD *)(*v2 + 16LL);
    if ( v5 )
    {
      v10 = &v11;
      v11 = *v5;
    }
    else
    {
      v10 = 0LL;
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1760));
    if ( !*(_BYTE *)(v6 + 1816) )
    {
      v1 = 1;
      *(_BYTE *)(v6 + 1816) = 1;
    }
    v8 = *(_QWORD **)(v6 + 1776);
    *v8 = *v2;
    *(_QWORD *)(v6 + 1776) = *(_QWORD *)(a1 + 432);
    **(_QWORD **)(a1 + 432) = v6 + 1768;
    *(_QWORD *)(*v2 + 8LL) = v8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 1760), v7);
    v2[1] = v2;
    *v2 = v2;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v9, &WORKITEM_QUEUE, v10, v4, 25);
    if ( v1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v6);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 1784), DelayedWorkQueue);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids);
    }
  }
}
