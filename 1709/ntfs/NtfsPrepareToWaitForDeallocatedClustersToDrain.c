/*
 * XREFs of NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00A5114
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0029050 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 */

void __fastcall NtfsPrepareToWaitForDeallocatedClustersToDrain(__int64 a1, struct _KEVENT *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  int v7; // ecx
  struct _KEVENT **v8; // rcx
  __int64 v9; // rdx
  struct _KEVENT **i; // rax
  _LIST_ENTRY *v11; // rax
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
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
  if ( !NtfsIsAnyFrozenDeallocatedClusters(v2) )
  {
    v14 = *(_QWORD *)(v2 + 72);
    if ( *(_WORD *)v14 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 96) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(v14 + 8);
    ExReleaseResourceLite(v15);
LABEL_16:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Du,
        (__int64)&WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
        v2);
    }
    return;
  }
  v6 = *(__int64 **)(v2 + 1672);
  while ( 1 )
  {
    v7 = *((_DWORD *)v6 + 14);
    if ( (v7 & 1) != 0 )
      break;
    v6 = (__int64 *)*v6;
    if ( v6 == (__int64 *)(v2 + 1672) )
      goto LABEL_7;
  }
  *((_DWORD *)v6 + 14) = v7 | 4;
  *(_QWORD *)&a2[2].Header.Lock = v6;
LABEL_7:
  v8 = (struct _KEVENT **)(v2 + 1656);
  v9 = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
  a2->Header.WaitListHead.Blink = (_LIST_ENTRY *)(MEMORY[0xFFFFF78000000320]
                                                + NtfsMaxWaitTimeForDeallocatedClustersInTrim);
  for ( i = *(struct _KEVENT ***)(v2 + 1664); i != v8; i = (struct _KEVENT **)i[1] )
  {
    if ( (__int64)i[2] <= v9 )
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
    v11 = *(_LIST_ENTRY **)(v2 + 1664);
    if ( (struct _KEVENT **)v11->Flink != v8 )
      __fastfail(3u);
    *(_QWORD *)&a2->Header.Lock = v8;
    a2->Header.WaitListHead.Flink = v11;
    v11->Flink = (_LIST_ENTRY *)a2;
    *(_QWORD *)(v2 + 1664) = a2;
  }
  v12 = *(_QWORD *)(v2 + 72);
  *(_BYTE *)(v2 + 1609) = 1;
  if ( *(_WORD *)v12 == 1794 )
    v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 96) + 64LL);
  else
    v13 = *(struct _ERESOURCE **)(v12 + 8);
  ExReleaseResourceLite(v13);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Cu,
        (__int64)&WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
        v2,
        *(_QWORD *)&a2[2].Header.Lock);
    }
    goto LABEL_16;
  }
}
