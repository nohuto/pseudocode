/*
 * XREFs of NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C009CE1C
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0003C58 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 */

void __fastcall NtfsPrepareToWaitForDeallocatedClustersToDrain(__int64 a1, struct _KEVENT *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rcx
  struct _KEVENT **v7; // rcx
  __int64 v8; // rdx
  struct _KEVENT **i; // rax
  _LIST_ENTRY *v10; // rax
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  struct _KEVENT *v16; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v2);
  }
  memset(a2, 0, 0x38uLL);
  KeInitializeEvent(a2 + 1, NotificationEvent, 0);
  NtfsAcquireResourceExclusive(v5, *(_QWORD *)(v2 + 72), 1u);
  if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v2) )
  {
    v14 = *(_QWORD *)(v2 + 72);
    if ( *(_WORD *)v14 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 96) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(v14 + 8);
    ExReleaseResourceLite(v15);
    goto LABEL_24;
  }
  v6 = *(__int64 **)(v2 + 1672);
  while ( (v6[7] & 1) == 0 )
  {
    v6 = (__int64 *)*v6;
    if ( v6 == (__int64 *)(v2 + 1672) )
      goto LABEL_7;
  }
  *((_DWORD *)v6 + 14) |= 4u;
  *(_QWORD *)&a2[2].Header.Lock = v6;
LABEL_7:
  v7 = (struct _KEVENT **)(v2 + 1656);
  v8 = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
  a2->Header.WaitListHead.Blink = (_LIST_ENTRY *)(MEMORY[0xFFFFF78000000320]
                                                + NtfsMaxWaitTimeForDeallocatedClustersInTrim);
  for ( i = *(struct _KEVENT ***)(v2 + 1664); i != v7; i = (struct _KEVENT **)i[1] )
  {
    if ( (__int64)i[2] <= v8 )
    {
      v16 = *i;
      if ( (struct _KEVENT **)(*i)->Header.WaitListHead.Flink != i )
        __fastfail(3u);
      *(_QWORD *)&a2->Header.Lock = v16;
      a2->Header.WaitListHead.Flink = (_LIST_ENTRY *)i;
      v16->Header.WaitListHead.Flink = (_LIST_ENTRY *)a2;
      *i = a2;
      break;
    }
  }
  if ( !*(_QWORD *)&a2->Header.Lock )
  {
    v10 = *(_LIST_ENTRY **)(v2 + 1664);
    if ( (struct _KEVENT **)v10->Flink != v7 )
      __fastfail(3u);
    *(_QWORD *)&a2->Header.Lock = v7;
    a2->Header.WaitListHead.Flink = v10;
    v10->Flink = (_LIST_ENTRY *)a2;
    *(_QWORD *)(v2 + 1664) = a2;
  }
  v11 = *(_QWORD *)(v2 + 72);
  *(_BYTE *)(v2 + 1609) = 1;
  if ( *(_WORD *)v11 == 1794 )
    v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
  else
    v12 = *(struct _ERESOURCE **)(v11 + 8);
  ExReleaseResourceLite(v12);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
LABEL_16:
      if ( v13 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v13 + 11) & 0x100000) != 0
        && *((_BYTE *)v13 + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)v13 + 3), 0x2Du, (__int64)&WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v2);
      }
      return;
    }
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x2Cu,
      (__int64)&WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
      v2,
      *(_QWORD *)&a2[2].Header.Lock);
LABEL_24:
    v13 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
}
