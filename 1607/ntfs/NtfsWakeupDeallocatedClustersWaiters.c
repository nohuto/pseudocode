/*
 * XREFs of NtfsWakeupDeallocatedClustersWaiters @ 0x1C001A584
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 */

PDEVICE_OBJECT *__fastcall NtfsWakeupDeallocatedClustersWaiters(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT *result; // rax
  struct _KEVENT **v3; // rbp
  struct _KEVENT *v6; // rdi
  PDEVICE_OBJECT v7; // r10
  struct _KEVENT *v8; // r15
  struct _KEVENT *v9; // r14
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (PDEVICE_OBJECT *)&retaddr;
  v3 = (struct _KEVENT **)(a1 + 1608);
  v6 = 0LL;
  if ( *v3 != (struct _KEVENT *)v3 )
  {
    if ( !a2 || (result = (PDEVICE_OBJECT *)*(unsigned int *)(a2 + 56), ((unsigned __int8)result & 4) != 0) )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 36LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a1, a2);
        v7 = WPP_GLOBAL_Control;
      }
      v8 = *v3;
      do
      {
        v9 = v8;
        if ( !v6 && (*(_BYTE *)(*(_QWORD *)&v8[2].Header.Lock + 56LL) & 8) != 0 )
          v6 = v8;
        v8 = *(struct _KEVENT **)&v8->Header.Lock;
        if ( !a2 || a2 == *(_QWORD *)&v9[2].Header.Lock )
        {
          v10 = *(_LIST_ENTRY **)&v9->Header.Lock;
          Flink = v9->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v9->Header.Lock + 8LL) != v9 || (struct _KEVENT *)Flink->Flink != v9 )
            __fastfail(3u);
          Flink->Flink = v10;
          v10->Blink = Flink;
          if ( v6 == v9 )
            v6 = 0LL;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              37LL,
              &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
              a1,
              a2);
          }
          *(_DWORD *)(*(_QWORD *)&v9[2].Header.Lock + 56LL) &= ~4u;
          KeSetEvent(v9 + 1, 0, 0);
          v7 = WPP_GLOBAL_Control;
        }
      }
      while ( v8 != (struct _KEVENT *)v3 );
      result = &WPP_GLOBAL_Control;
      if ( v7 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v7 + 11) & 0x100000) != 0
        && *((_BYTE *)v7 + 41) >= 4u )
      {
        result = (PDEVICE_OBJECT *)WPP_SF_qq(
                                     *((_QWORD *)v7 + 3),
                                     38LL,
                                     &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
                                     a1,
                                     a2);
      }
      if ( v6 )
      {
        result = (PDEVICE_OBJECT *)v6->Header.WaitListHead.Blink;
        if ( *(PDEVICE_OBJECT **)(a1 + 1600) != result )
          *(_QWORD *)(a1 + 1600) = result;
      }
      else
      {
        *(_QWORD *)(a1 + 1600) = 0LL;
      }
    }
  }
  return result;
}
