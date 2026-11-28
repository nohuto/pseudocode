/*
 * XREFs of NtfsWakeupDeallocatedClustersWaiters @ 0x1C00039C0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 */

void __fastcall NtfsWakeupDeallocatedClustersWaiters(__int64 a1, __int64 a2)
{
  struct _KEVENT *v2; // rsi
  struct _KEVENT **v3; // rbp
  PDEVICE_OBJECT v6; // r10
  struct _KEVENT *v7; // r14
  struct _KEVENT *v8; // r15
  struct _KEVENT *v9; // rdx
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  struct _KEVENT *v12; // rax
  _LIST_ENTRY *Blink; // rax

  v2 = 0LL;
  v3 = (struct _KEVENT **)(a1 + 1656);
  if ( *v3 != (struct _KEVENT *)v3 && (!a2 || (*(_DWORD *)(a2 + 56) & 4) != 0) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 36LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a1, a2);
      v6 = WPP_GLOBAL_Control;
    }
    v7 = *v3;
    do
    {
      v8 = v7;
      v9 = v7;
      if ( !v2 && (*(_BYTE *)(*(_QWORD *)&v7[2].Header.Lock + 56LL) & 8) != 0 )
        v2 = v7;
      v7 = *(struct _KEVENT **)&v7->Header.Lock;
      if ( !a2 || a2 == *(_QWORD *)&v8[2].Header.Lock )
      {
        v10 = *(_LIST_ENTRY **)&v8->Header.Lock;
        Flink = v8->Header.WaitListHead.Flink;
        if ( *(struct _KEVENT **)(*(_QWORD *)&v8->Header.Lock + 8LL) != v8 || (struct _KEVENT *)Flink->Flink != v8 )
          __fastfail(3u);
        Flink->Flink = v10;
        v10->Blink = Flink;
        v12 = 0LL;
        if ( v2 != v9 )
          v12 = v2;
        v2 = v12;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 37LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a1, a2);
        }
        *(_DWORD *)(*(_QWORD *)&v8[2].Header.Lock + 56LL) &= ~4u;
        KeSetEvent(v8 + 1, 0, 0);
        v6 = WPP_GLOBAL_Control;
      }
    }
    while ( v7 != (struct _KEVENT *)v3 );
    if ( v6 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v6 + 11) & 0x100000) != 0
      && *((_BYTE *)v6 + 41) >= 4u )
    {
      WPP_SF_qq(*((_QWORD *)v6 + 3), 38LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a1, a2);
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
