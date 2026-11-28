/*
 * XREFs of NtfsWakeupDeallocatedClustersWaiters @ 0x1C0029078
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 */

void __fastcall NtfsWakeupDeallocatedClustersWaiters(__int64 a1, __int64 a2)
{
  struct _KEVENT *v2; // rsi
  struct _KEVENT **v3; // rbp
  struct _KEVENT *v6; // r14
  struct _KEVENT *v7; // r15
  struct _KEVENT *v8; // rdx
  _LIST_ENTRY *v9; // rax
  _LIST_ENTRY *Flink; // rcx
  struct _KEVENT *v11; // rax
  _LIST_ENTRY *Blink; // rax

  v2 = 0LL;
  v3 = (struct _KEVENT **)(a1 + 1656);
  if ( *v3 != (struct _KEVENT *)v3 && (!a2 || (*(_DWORD *)(a2 + 56) & 4) != 0) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 36LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
    }
    v6 = *v3;
    do
    {
      v7 = v6;
      v8 = v6;
      if ( !v2 && (*(_BYTE *)(*(_QWORD *)&v6[2].Header.Lock + 56LL) & 8) != 0 )
        v2 = v6;
      v6 = *(struct _KEVENT **)&v6->Header.Lock;
      if ( !a2 || a2 == *(_QWORD *)&v7[2].Header.Lock )
      {
        v9 = *(_LIST_ENTRY **)&v7->Header.Lock;
        if ( *(struct _KEVENT **)(*(_QWORD *)&v7->Header.Lock + 8LL) != v7
          || (Flink = v7->Header.WaitListHead.Flink, (struct _KEVENT *)Flink->Flink != v7) )
        {
          __fastfail(3u);
        }
        Flink->Flink = v9;
        v9->Blink = Flink;
        v11 = 0LL;
        if ( v2 != v8 )
          v11 = v2;
        v2 = v11;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 37LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
        }
        *(_DWORD *)(*(_QWORD *)&v7[2].Header.Lock + 56LL) &= ~4u;
        KeSetEvent(v7 + 1, 0, 0);
      }
    }
    while ( v6 != (struct _KEVENT *)v3 );
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 38LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
    }
    if ( v2 )
    {
      Blink = v2->Header.WaitListHead.Blink;
      if ( *(_LIST_ENTRY **)(a1 + 1648) != Blink )
        *(_QWORD *)(a1 + 1648) = Blink;
    }
    else
    {
      *(_QWORD *)(a1 + 1648) = 0LL;
    }
  }
}
