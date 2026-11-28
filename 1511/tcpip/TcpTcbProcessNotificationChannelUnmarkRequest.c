/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0001178
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C007C9D4 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppqqqqq @ 0x1C011C418 (Template_ppqqqqq.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(unsigned __int16 *SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  int v5; // r8d
  char ProcessId; // dl
  int v8; // ecx
  int v9; // eax
  _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (dword_1C01BECB4 & 0x2000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
    v8 = SpinLock[60] >> 1;
    v11[1] = 0LL;
    v9 = (*((_DWORD *)SpinLock + 145) >> 7) & 1;
    v11[0] = SpinLock;
    Template_ppqqqqq(
      v8 & 1,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
      (unsigned int)v11,
      (_DWORD)SpinLock,
      *((_QWORD *)SpinLock + 4),
      *((_DWORD *)SpinLock + 27),
      ProcessId,
      v9,
      v8 & 1,
      0);
  }
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( (SpinLock[60] & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      LOBYTE(v5) = 1;
      v2 = TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v5, (unsigned int)&Event, 0LL);
      if ( v2 == 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        TcpDereferenceTcb(SpinLock);
        return 0;
      }
    }
  }
  return v2;
}
