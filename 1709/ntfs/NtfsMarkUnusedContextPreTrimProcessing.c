/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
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
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a1);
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
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1816));
    if ( !*(_BYTE *)(v6 + 1872) )
    {
      v1 = 1;
      *(_BYTE *)(v6 + 1872) = 1;
    }
    v8 = *(_QWORD **)(v6 + 1832);
    *v8 = *v2;
    *(_QWORD *)(v6 + 1832) = *(_QWORD *)(a1 + 432);
    **(_QWORD **)(a1 + 432) = v6 + 1824;
    *(_QWORD *)(*v2 + 8LL) = v8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 1816), v7);
    v2[1] = v2;
    *v2 = v2;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v9, &WORKITEM_QUEUE, v10, v4, 24);
    if ( v1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v6);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 1840), DelayedWorkQueue);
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
