/*
 * XREFs of TcpTcbProcessNotificationChannelTeardown @ 0x1C00AA950
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00AA790 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00AA7DC (TcpTcbProcessNotificationChannelSetup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 */

void __fastcall TcpTcbProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock, _BYTE *P)
{
  KIRQL v4; // al
  char v5; // di
  KIRQL v6; // bl
  unsigned int ProcessId; // eax
  KSPIN_LOCK v8; // rcx
  struct _KEVENT *v9; // rbp
  int v10; // ecx
  KIRQL v11; // al
  _QWORD v12[8]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v13[2]; // [rsp+90h] [rbp-38h] BYREF

  memset(v12, 0, sizeof(v12));
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = P[32];
  v6 = v4;
  P[32] = v5 | 2;
  ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[79]);
  v8 = SpinLock[4];
  v9 = (struct _KEVENT *)*((_QWORD *)P + 5);
  *((_QWORD *)P + 5) = 0LL;
  v12[0] = v8;
  LODWORD(v12[3]) = ProcessId;
  KeReleaseSpinLock(SpinLock, v6);
  if ( (v5 & 2) == 0 )
  {
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v10 = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        if ( (dword_1C01E4FD4 & 0x2000000) != 0 )
        {
          v13[0] = SpinLock;
          v13[1] = 0LL;
          Template_ppqqqqq(
            v10,
            (unsigned int)&TCP_DETACH_NOTIFICATION_CHANNEL,
            (unsigned int)v13,
            (_DWORD)SpinLock,
            SpinLock[4],
            *((_DWORD *)SpinLock + 27),
            0,
            v9 != 0LL,
            0,
            0);
        }
      }
    }
    NetioNcmTlObjectRequest(v12, 1LL);
  }
  if ( v9 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    SpinLock[4] = 0LL;
    KeReleaseSpinLock(SpinLock, v11);
    NetioNcmTlObjectRequest(v12, 4LL);
    ExFreePoolWithTag(P, 0);
    KeSetEvent(v9, 0, 0);
  }
}
