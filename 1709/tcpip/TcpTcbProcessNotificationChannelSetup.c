/*
 * XREFs of TcpTcbProcessNotificationChannelSetup @ 0x1C009EC4C
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C009EC00 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     OlmQueryTcpInterfaceParametersByTcb @ 0x1C009ED88 (OlmQueryTcpInterfaceParametersByTcb.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C009EDC0 (TcpTcbProcessNotificationChannelTeardown.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall TcpTcbProcessNotificationChannelSetup(PKSPIN_LOCK SpinLock, _QWORD *P)
{
  char v4; // r15
  KIRQL v5; // al
  struct _KEVENT *v6; // r14
  unsigned int ProcessId; // eax
  int v8; // esi
  KIRQL v9; // al
  bool v10; // zf
  __int64 v11; // rbx
  _QWORD v12[6]; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v13[8]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v14; // [rsp+B8h] [rbp+67h] BYREF

  memset(v13, 0, sizeof(v13));
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v6 = (struct _KEVENT *)P[5];
  P[5] = 0LL;
  KeReleaseSpinLock(SpinLock, v5);
  if ( SpinLock[4] )
  {
    v8 = -1073741269;
  }
  else
  {
    ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[79]);
    v13[1] = SpinLock;
    LODWORD(v13[3]) = ProcessId;
    v13[6] = P;
    v13[4] = &TcpNcmCallbacks;
    v13[2] = P + 2;
    OlmQueryTcpInterfaceParametersByTcb(SpinLock, &v14);
    if ( v14 )
    {
      LOWORD(v13[7]) = *(_WORD *)(v14 + 2);
      HIDWORD(v13[7]) = *(_DWORD *)(v14 + 12);
    }
    BYTE2(v13[7]) = 1;
    v8 = NetioNcmTlObjectRequest(v13, 0LL);
    if ( v8 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v9 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v10 = (SpinLock[15] & 2) == 0;
      SpinLock[4] = v13[0];
      if ( !v10 )
      {
        v4 = 1;
        *((_BYTE *)P + 32) |= 1u;
      }
      KeReleaseSpinLock(SpinLock, v9);
      if ( v4 )
        TcpTcbProcessNotificationChannelTeardown(SpinLock, P);
    }
  }
  if ( v6 )
    KeSetEvent(v6, 0, 0);
  if ( v8 < 0 )
  {
    if ( (P[4] & 4) != 0 )
    {
      v11 = P[12];
      memset(&v12[1], 0, 0x20uLL);
      v12[0] = *(_QWORD *)(v11 + 40);
      v12[3] = P[13];
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 240LL))(v12);
      InetDereferenceAf(P[12]);
    }
    ExFreePoolWithTag(P, 0);
  }
}
