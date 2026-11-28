/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x1C0229900
 * Callers:
 *     EfsInitialization @ 0x1C015B694 (EfsInitialization.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x1C015C770 (LookUpTableFlushComplete.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C022965C (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x1C02296E4 (DestroyAggregateSession.c)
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

  if ( (void (__fastcall *)(LPCGUID, __int64, __int64, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD *))qword_1C00830F8 == RegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_1C0088BE0, 0LL);
    v1 = &qword_1C008A5C0;
    if ( qword_1C008A5C0 )
    {
      while ( 1 )
      {
        v2 = *v1;
        if ( *(int **)(*v1 + 344) == &dword_1C00830D0 )
          break;
        v1 = (__int64 *)(v2 + 352);
        if ( !*(_QWORD *)(v2 + 352) )
          goto LABEL_9;
      }
      v0 = (_QWORD *)*v1;
      *v1 = *(_QWORD *)(v2 + 352);
      LookUpTableFlushComplete(v2);
      if ( !qword_1C008A5C0 )
      {
        EtwUnregister(qword_1C0083250);
        qword_1C0083250 = 0LL;
        dword_1C0083230 = 0;
      }
    }
LABEL_9:
    ExReleasePushLockExclusiveEx(&unk_1C0088BE0, 0LL);
    if ( v0 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0, v3, v4);
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C00830D0 = 0;
    DestroyAggregateSession(v0, v5, v6);
  }
  else
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C00830D0 = 0;
  }
}
