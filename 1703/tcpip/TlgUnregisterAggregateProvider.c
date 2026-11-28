/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x1C020F9F8
 * Callers:
 *     EfsRpcUnInit @ 0x1C020F6D8 (EfsRpcUnInit.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x1C0205170 (LookUpTableFlushComplete.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C020F764 (CancelTimerCallbacksAndDeleteTimer.c)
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

  if ( (void (__fastcall *)(LPCGUID, __int64, __int64, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD *))qword_1C01DDBB8 == RegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_1C01E59E8, 0LL);
    v1 = &qword_1C01E6748;
    if ( qword_1C01E6748 )
    {
      while ( 1 )
      {
        v2 = *v1;
        if ( *(int **)(*v1 + 400) == &dword_1C01DDB90 )
          break;
        v1 = (__int64 *)(v2 + 408);
        if ( !*(_QWORD *)(v2 + 408) )
          goto LABEL_9;
      }
      v0 = (_QWORD *)*v1;
      *v1 = *(_QWORD *)(v2 + 408);
      LookUpTableFlushComplete(v2);
      if ( !qword_1C01E6748 )
      {
        EtwUnregister(qword_1C01DF430);
        qword_1C01DF430 = 0LL;
        dword_1C01DF410 = 0;
      }
    }
LABEL_9:
    ExReleasePushLockExclusiveEx(&unk_1C01E59E8, 0LL);
    CancelTimerCallbacksAndDeleteTimer((__int64)v0, v3, v4);
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C01DDB90 = 0;
    DestroyAggregateSession(v0, v5, v6);
  }
  else
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C01DDB90 = 0;
  }
}
