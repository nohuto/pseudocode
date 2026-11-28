/*
 * XREFs of NtfsFlushCompletionRoutine @ 0x1C0021090
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0021238 (NtfsTelemetryCollectFlushPerfData.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C00369BC (WPP_SF_qqq.c)
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbp
  char v4; // r15
  int v7; // r14d
  __int64 v8; // rax
  KIRQL v9; // r12
  int ActivityIdIrp; // eax
  unsigned __int64 v11; // rcx
  unsigned __int64 *v12; // rax

  v3 = 0LL;
  v4 = 0;
  if ( a3 <= (unsigned __int64)MmHighestUserAddress )
  {
    v7 = a3;
  }
  else
  {
    v7 = *(_DWORD *)(a3 + 32);
    v3 = a3;
  }
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( v3 )
  {
    v8 = *(_QWORD *)(v3 + 16);
    if ( v8 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        if ( *(_QWORD *)(v8 + 8448) )
          NtfsTelemetryCollectFlushPerfData(*(_QWORD *)(v3 + 16), *(unsigned int *)(v3 + 72), *(_QWORD *)(v3 + 64));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_f0b52f5855233a88f0e6ba6a894e23bd_Traceguids,
            *(_QWORD *)(a3 + 16),
            a3);
        }
        v9 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
        if ( !byte_1C0078FC8 )
        {
          v4 = 1;
          byte_1C0078FC8 = 1;
        }
        ActivityIdIrp = IoGetActivityIdIrp(a2, v3 + 48);
        v11 = 0LL;
        if ( ActivityIdIrp >= 0 )
          v11 = v3 + 48;
        *(_QWORD *)(v3 + 40) = v11;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          Template_pq(v11, &WORKITEM_QUEUE, v11);
        v12 = (unsigned __int64 *)qword_1C0078FA0;
        if ( *(PVOID **)qword_1C0078FA0 != &Entry )
          __fastfail(3u);
        *(_QWORD *)a3 = &Entry;
        *(_QWORD *)(a3 + 8) = v12;
        *v12 = a3;
        qword_1C0078FA0 = a3;
        KeReleaseSpinLock(&SpinLock, v9);
        if ( v4 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12LL,
              &WPP_f0b52f5855233a88f0e6ba6a894e23bd_Traceguids,
              *(_QWORD *)(a3 + 16),
              a3,
              WorkItem.List.Flink);
          }
          ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
        }
        goto LABEL_23;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 272));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, (PVOID)v3);
  }
LABEL_23:
  if ( *(_DWORD *)(a2 + 48) == -1073741808 )
    *(_DWORD *)(a2 + 48) = 0;
  if ( *(int *)(a2 + 48) >= 0 && v7 )
    *(_DWORD *)(a2 + 48) = v7;
  return 0LL;
}
