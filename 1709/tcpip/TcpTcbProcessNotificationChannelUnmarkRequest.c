/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C012732C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C009D36C (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq @ 0x1C0122248 (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(__int64 SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  char ProcessId; // dl
  int v6; // eax
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  GUID v9; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
    && (dword_1C01F6F34 & 0x2000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 632));
    *(_QWORD *)v9.Data4 = 0LL;
    v6 = (*(_DWORD *)(SpinLock + 612) >> 7) & 1;
    *(_QWORD *)&v9.Data1 = SpinLock;
    McTemplateK0ppqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
      &v9,
      SpinLock,
      *(_QWORD *)(SpinLock + 32),
      *(_DWORD *)(SpinLock + 108),
      ProcessId,
      v6);
  }
  if ( *(_QWORD *)(SpinLock + 32) )
  {
    if ( (*(_BYTE *)(SpinLock + 120) & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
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
