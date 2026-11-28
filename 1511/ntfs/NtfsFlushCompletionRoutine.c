/*
 * XREFs of NtfsFlushCompletionRoutine @ 0x1C001F860
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     WPP_SF_qqq @ 0x1C0038038 (WPP_SF_qqq.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     WPP_SF_qq @ 0x1C0038718 (WPP_SF_qq.c)
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  _QWORD *v3; // rbp
  char v4; // r15
  int v7; // r14d
  __int64 v8; // rax
  KIRQL v9; // r12
  int ActivityIdIrp; // eax
  _QWORD *v11; // rcx
  PVOID **v12; // rax

  v3 = 0LL;
  v4 = 0;
  if ( a3 <= (unsigned __int64)MmHighestUserAddress )
  {
    v7 = a3;
  }
  else
  {
    v7 = *(_DWORD *)(a3 + 32);
    v3 = (_QWORD *)a3;
  }
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( v3 )
  {
    v8 = v3[2];
    if ( v8 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_0435d4e284a92fa31dfd63c9d1ac391f_Traceguids,
            *(_QWORD *)(a3 + 16),
            a3);
        }
        v9 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
        if ( !byte_1C0074088 )
        {
          v4 = 1;
          byte_1C0074088 = 1;
        }
        ActivityIdIrp = IoGetActivityIdIrp(a2, v3 + 6);
        v11 = 0LL;
        if ( ActivityIdIrp >= 0 )
          v11 = v3 + 6;
        v3[5] = v11;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
          Template_pq(v11, &WORKITEM_QUEUE, v11, v3, 5);
        v12 = (PVOID **)qword_1C0074060;
        *(_QWORD *)a3 = &Entry;
        *(_QWORD *)(a3 + 8) = v12;
        if ( *v12 != &Entry )
          __fastfail(3u);
        *v12 = (PVOID *)a3;
        qword_1C0074060 = a3;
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
              &WPP_0435d4e284a92fa31dfd63c9d1ac391f_Traceguids,
              *(_QWORD *)(a3 + 16),
              a3,
              WorkItem.List.Flink);
          }
          ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
        }
        goto LABEL_21;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 264));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v3);
  }
LABEL_21:
  if ( *(_DWORD *)(a2 + 48) == -1073741808 )
    *(_DWORD *)(a2 + 48) = 0;
  if ( *(int *)(a2 + 48) >= 0 && v7 )
    *(_DWORD *)(a2 + 48) = v7;
  return 0LL;
}
