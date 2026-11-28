/*
 * XREFs of TcpTcbProcessNotificationChannelTeardown @ 0x1C00922C8
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0092120 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C0092164 (TcpTcbProcessNotificationChannelSetup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     Template_ppqqqqq @ 0x1C01226A4 (Template_ppqqqqq.c)
 */

void __fastcall TcpTcbProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock, _BYTE *P)
{
  KIRQL v4; // bl
  char v5; // di
  unsigned int ProcessId; // eax
  struct _KEVENT *v7; // rbp
  KSPIN_LOCK v8; // rax
  KIRQL v9; // al
  KSPIN_LOCK v10; // [rsp+20h] [rbp-A8h]
  int v11; // [rsp+28h] [rbp-A0h]
  _QWORD v12[8]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v13[2]; // [rsp+90h] [rbp-38h] BYREF

  memset(v12, 0, sizeof(v12));
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = P[32];
  P[32] = v5 | 2;
  ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[76]);
  v7 = (struct _KEVENT *)*((_QWORD *)P + 5);
  LODWORD(v12[3]) = ProcessId;
  v8 = SpinLock[4];
  *((_QWORD *)P + 5) = 0LL;
  v12[0] = v8;
  KeReleaseSpinLock(SpinLock, v4);
  if ( (v5 & 2) == 0 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x2000000) != 0 )
    {
      v13[0] = SpinLock;
      v11 = *((_DWORD *)SpinLock + 27);
      v10 = SpinLock[4];
      v13[1] = 0LL;
      Template_ppqqqqq(
        0,
        (unsigned int)&TCP_DETACH_NOTIFICATION_CHANNEL,
        (unsigned int)v13,
        (_DWORD)SpinLock,
        v10,
        v11,
        0,
        v7 != 0LL,
        0,
        0);
    }
    NetioNcmTlObjectRequest(v12, 1LL);
  }
  if ( v7 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    SpinLock[4] = 0LL;
    KeReleaseSpinLock(SpinLock, v9);
    NetioNcmTlObjectRequest(v12, 4LL);
    if ( !(unsigned int)EvaluateCurrentState(&g_Feature_956978488_63511632_FeatureDescriptorDetails) )
      ExFreePoolWithTag(P, 0);
    KeSetEvent(v7, 0, 0);
  }
}
