/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000E0B0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 */

void __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  char v1; // si
  _QWORD *v2; // rbx
  __int128 *v4; // rcx
  __int64 v5; // rbp
  KIRQL v6; // cl
  _QWORD *v7; // r8
  __int64 v8; // rcx
  __int128 *v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 424);
  if ( (_QWORD *)*v2 != v2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a1);
    }
    v4 = *(__int128 **)(*v2 + 48LL);
    v5 = *(_QWORD *)(*v2 + 16LL);
    if ( v4 )
    {
      v9 = &v10;
      v10 = *v4;
    }
    else
    {
      v9 = 0LL;
    }
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 1768));
    if ( !*(_BYTE *)(v5 + 1824) )
    {
      v1 = 1;
      *(_BYTE *)(v5 + 1824) = 1;
    }
    v7 = *(_QWORD **)(v5 + 1784);
    *v7 = *v2;
    *(_QWORD *)(v5 + 1784) = *(_QWORD *)(a1 + 432);
    **(_QWORD **)(a1 + 432) = v5 + 1776;
    *(_QWORD *)(*v2 + 8LL) = v7;
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 1768), v6);
    v2[1] = v2;
    *v2 = v2;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      Template_pq(v8, &WORKITEM_QUEUE, v9);
    if ( v1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v5);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v5 + 1792), DelayedWorkQueue);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
    }
  }
}
