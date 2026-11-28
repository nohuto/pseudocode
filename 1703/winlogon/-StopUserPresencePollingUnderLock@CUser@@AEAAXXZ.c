/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E6F0
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAXXZ @ 0x140001B10 (-StopUserPresencePolling@CUser@@QEAAXXZ.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E330 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x1400201F0 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140064380 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x14002AE0C (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x140061118 (--$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  __int64 v2; // rcx
  _TP_TIMER *v3; // rcx
  char *v4; // rbx
  int v5; // eax
  int v6; // [rsp+30h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-60h] BYREF
  PVOID UserData; // [rsp+48h] [rbp-50h] BYREF
  int v9; // [rsp+50h] [rbp-48h]
  int v10; // [rsp+54h] [rbp-44h]
  void *v11; // [rsp+58h] [rbp-40h]
  int v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+64h] [rbp-34h]
  int *v14; // [rsp+68h] [rbp-30h]
  __int64 v15; // [rsp+70h] [rbp-28h]

  v6 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 177LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
  }
  v2 = *((_QWORD *)this + 63);
  *((_DWORD *)this + 117) = 0;
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 63) = 0LL;
  }
  if ( *((_QWORD *)this + 65) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 65) = 0LL;
  }
  v3 = (_TP_TIMER *)*((_QWORD *)this + 59);
  if ( v3 )
  {
    TpSetTimer(v3, 0LL, 0, 0);
    TpWaitForTimer(*((PTP_TIMER *)this + 59), 1u);
    TpReleaseTimer(*((PTP_TIMER *)this + 59));
    *((_QWORD *)this + 59) = 0LL;
  }
  *((_DWORD *)this + 124) = 0;
  *((_QWORD *)this + 61) = 0LL;
  if ( *((_DWORD *)this + 116) )
  {
    v5 = NaStopUserPresenceMonitoring();
    v6 = v5;
    if ( v5 < 0
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        178LL,
        &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
        (unsigned int)v5);
    }
    *((_DWORD *)this + 116) = 0;
  }
  v4 = (char *)Block;
  if ( Block )
  {
    *(_DWORD *)Block = 2;
    if ( hProvider > 4u )
    {
      v15 = 4LL;
      v14 = &v6;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007F5C6 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      EventDescriptor.Keyword = 0LL;
      v9 = *(unsigned __int16 *)EventInformation;
      v11 = &unk_14007F5D1;
      v10 = 2;
      v12 = 51;
      v13 = 1;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v4 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v4 = (char *)Block;
    }
    if ( v4 )
    {
      if ( *(_DWORD *)v4 == 1 )
      {
        *(_DWORD *)v4 = 2;
        _TlgWriteActivityAutoStop<0,4>(&hProvider, v4 + 8);
      }
      *(_DWORD *)v4 = 3;
      operator delete(v4);
    }
    Block = 0LL;
  }
}
