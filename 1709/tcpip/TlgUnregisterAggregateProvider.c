/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x1C0222CA0
 * Callers:
 *     EfsRpcUnInit @ 0x1C0222974 (EfsRpcUnInit.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x1C021871C (LookUpTableFlushComplete.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C0222A00 (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x1C0222A88 (DestroyAggregateSession.c)
 */

void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 *v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( (void (__fastcall *)(LPCGUID, __int64, __int64, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD *))qword_1C01F1398 == RegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_1C01F7C70, 0LL);
    v1 = &qword_1C01F8A08;
    if ( qword_1C01F8A08 )
    {
      while ( 1 )
      {
        v2 = *v1;
        if ( *(int **)(*v1 + 344) == &dword_1C01F1370 )
          break;
        v1 = (__int64 *)(v2 + 352);
        if ( !*(_QWORD *)(v2 + 352) )
          goto LABEL_9;
      }
      v0 = (_QWORD *)*v1;
      *v1 = *(_QWORD *)(v2 + 352);
      LookUpTableFlushComplete((_DWORD *)v2);
      if ( !qword_1C01F8A08 )
      {
        EtwUnregister(qword_1C01F13D0);
        qword_1C01F13D0 = 0LL;
        dword_1C01F13B0 = 0;
      }
    }
LABEL_9:
    ExReleasePushLockExclusiveEx(&unk_1C01F7C70, 0LL);
    if ( v0 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0, v3, v4);
    EtwUnregister(qword_1C01F1390);
    qword_1C01F1390 = 0LL;
    dword_1C01F1370 = 0;
    DestroyAggregateSession(v0, v5, v6);
  }
  else
  {
    EtwUnregister(qword_1C01F1390);
    qword_1C01F1390 = 0LL;
    dword_1C01F1370 = 0;
  }
}
