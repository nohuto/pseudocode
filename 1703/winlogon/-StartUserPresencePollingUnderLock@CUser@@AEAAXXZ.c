/*
 * XREFs of ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E330
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAXXZ @ 0x14002ADBC (-StartUserPresencePolling@CUser@@QEAAXXZ.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140064380 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 * Callees:
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14001E030 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E6F0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x14002AE14 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x14003DA0C (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14006232C (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x14006349C (-SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ.c)
 *     ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ @ 0x140063638 (-SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ.c)
 *     WPP_SF_I @ 0x140064550 (WPP_SF_I.c)
 */

void __fastcall CUser::StartUserPresencePollingUnderLock(CUser *this)
{
  bool v2; // si
  __int64 v3; // rdi
  bool v4; // r14
  CSession *v5; // rcx
  char *v6; // rax
  char *v7; // rdi
  const GUID *v8; // r15
  const GUID *v9; // r9
  BOOL IsGoodbyeAllowed; // eax
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  CUser *v14; // rcx
  signed int started; // eax
  NTSTATUS v16; // eax
  _TP_TIMER *v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  bool v21; // [rsp+3Ch] [rbp-CCh] BYREF
  bool v22; // [rsp+3Dh] [rbp-CBh] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR v26; // [rsp+60h] [rbp-A8h] BYREF
  PVOID UserData; // [rsp+70h] [rbp-98h] BYREF
  int v28; // [rsp+78h] [rbp-90h]
  int v29; // [rsp+7Ch] [rbp-8Ch]
  void *v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+8Ch] [rbp-7Ch]
  PVOID v33; // [rsp+98h] [rbp-70h] BYREF
  int v34; // [rsp+A0h] [rbp-68h]
  int v35; // [rsp+A4h] [rbp-64h]
  void *v36; // [rsp+A8h] [rbp-60h]
  int v37; // [rsp+B0h] [rbp-58h]
  int v38; // [rsp+B4h] [rbp-54h]
  bool *v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  __int64 *v41; // [rsp+C8h] [rbp-40h]
  __int64 v42; // [rsp+D0h] [rbp-38h]
  bool *v43; // [rsp+D8h] [rbp-30h]
  __int64 v44; // [rsp+E0h] [rbp-28h]
  char *v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  char *v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp-8h]
  char *v49; // [rsp+108h] [rbp+0h]
  __int64 v50; // [rsp+110h] [rbp+8h]
  int *v51; // [rsp+118h] [rbp+10h]
  __int64 v52; // [rsp+120h] [rbp+18h]

  v20 = 0;
  v2 = *((_DWORD *)this + 117) != 0;
  v3 = *((_QWORD *)this + 9);
  DueTime.QuadPart = 0LL;
  v4 = RtlGetActiveConsoleId() == *(_DWORD *)(v3 + 88);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 182LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  if ( !Block )
  {
    v6 = (char *)operator new(0x28uLL);
    v7 = v6;
    if ( v6 )
    {
      *(_DWORD *)v6 = 0;
      v8 = (const GUID *)(v6 + 8);
      v6[4] = 0;
      Block = v6;
      if ( hProvider <= 4u )
        *(_QWORD *)&v8->Data1 = 0LL;
      else
        EtwEventActivityIdControl(3u, (LPGUID)(v6 + 8));
      *(_DWORD *)v7 = 1;
      if ( hProvider > 4u )
      {
        if ( !v7[4] || _TlgGuidIsZero((const struct _GUID *)(v7 + 24)) )
          v9 = 0LL;
        *(_DWORD *)&EventDescriptor.Level = 260;
        UserData = EventInformation;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007F590 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0LL;
        v28 = *(unsigned __int16 *)EventInformation;
        v30 = &unk_14007F59B;
        v29 = 2;
        v31 = 42;
        v32 = 1;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, v8, v9, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    else
    {
      Block = 0LL;
    }
    v5 = WPP_GLOBAL_Control;
  }
  if ( v2 )
  {
    if ( v5 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 0x20) == 0 || *((_BYTE *)v5 + 25) < 5u )
      goto LABEL_17;
    v13 = 183LL;
LABEL_36:
    WPP_SF_(*((_QWORD *)v5 + 2), v13, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    goto LABEL_17;
  }
  if ( !v4 )
  {
    v20 = -1073741637;
    if ( v5 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 0x20) == 0 || *((_BYTE *)v5 + 25) < 5u )
      goto LABEL_17;
    v13 = 184LL;
    goto LABEL_36;
  }
  IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)this);
  *((_DWORD *)this + 138) = IsGoodbyeAllowed;
  *((_DWORD *)this + 139) = 1;
  if ( IsGoodbyeAllowed )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 186LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
    *((_QWORD *)this + 60) = 30000LL;
    *((_DWORD *)this + 125) = 0;
    *((_DWORD *)this + 124) = 0;
    CUser::GetUserPresenceMonitorConfiguration(v14, (unsigned __int64 *)this + 60, (int *)this + 125);
    started = NaStartUserPresenceMonitoring();
    if ( started >= 0 )
    {
      *((_DWORD *)this + 116) = 1;
      *((_QWORD *)this + 61) = GetTickCount64() + *((_QWORD *)this + 60);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 188LL);
      }
      if ( *((_QWORD *)this + 59)
        || (v16 = TpAllocTimer((PTP_TIMER *)this + 59, CUser::UserPresenceCallback, this, 0LL), v20 = v16, v16 >= 0) )
      {
        v17 = (_TP_TIMER *)*((_QWORD *)this + 59);
        DueTime.QuadPart = -10000LL * *((_QWORD *)this + 60);
        TpSetTimer(v17, &DueTime, 0, 0);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 190LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
        }
        v18 = CUser::SubscribeForDisplayRequestActivity(this);
        v20 = v18;
        if ( v18 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              191LL,
              &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
              (unsigned int)v18);
          }
          v20 = 0;
        }
        v19 = CUser::SubscribeForUserPresenceMonitoring(this);
        v20 = v19;
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              192LL,
              &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
              (unsigned int)v19);
          }
          v20 = 0;
        }
        *((_DWORD *)this + 117) = 1;
      }
      else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          189LL,
          &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
          (unsigned int)v16);
      }
    }
    else
    {
      started = (unsigned __int16)started;
      if ( (_WORD)started )
        started = (unsigned __int16)started | 0xC0070000;
      v20 = started;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          187LL,
          &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
          (unsigned int)started);
      }
    }
  }
  else
  {
    v20 = -1073741637;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v13 = 185LL;
      goto LABEL_36;
    }
  }
LABEL_17:
  if ( Block
    && hProvider > 5u
    && (qword_1400921D0 & 0x400000000000LL) != 0
    && (qword_1400921D8 & 0x400000000000LL) == qword_1400921D8 )
  {
    v21 = v2;
    v39 = &v21;
    v11 = *((_QWORD *)this + 9);
    v40 = 1LL;
    v12 = *(_DWORD *)(v11 + 88);
    v41 = &v23;
    v43 = &v22;
    v45 = (char *)this + 552;
    v47 = (char *)this + 480;
    v49 = (char *)this + 500;
    v51 = &v20;
    LODWORD(v23) = v12;
    v42 = 4LL;
    v22 = v4;
    v44 = 1LL;
    v46 = 4LL;
    v48 = 8LL;
    v50 = 4LL;
    v52 = 4LL;
    *(_DWORD *)&v26.Level = 5;
    v33 = EventInformation;
    *(_DWORD *)&v26.Id = ((unsigned int)&unk_14007F4DF - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v26.Keyword = 0x400000000000LL;
    v34 = *(unsigned __int16 *)EventInformation;
    v36 = &unk_14007F4EA;
    v35 = 2;
    v37 = 165;
    v38 = 1;
    EtwEventWriteTransfer(RegHandle, &v26, (LPCGUID)((char *)Block + 8), 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&v33);
  }
  if ( v20 < 0 )
    CUser::StopUserPresencePollingUnderLock(this);
}
