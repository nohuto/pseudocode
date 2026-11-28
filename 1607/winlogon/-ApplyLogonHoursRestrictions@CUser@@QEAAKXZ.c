/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140014DDC
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045AA0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140013DC0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140018BF0 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14005DAC4 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 *     WaitForAndDeleteTimer @ 0x1400681D8 (WaitForAndDeleteTimer.c)
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this)
{
  unsigned int v2; // ebx
  PTP_TIMER *v3; // r15
  _TP_TIMER *v4; // rcx
  PTP_TIMER *v5; // r12
  _TP_TIMER *v6; // rcx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  NTSTATUS v13; // eax
  CMachine *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  ULONG v17; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v2 = 5;
  v3 = (PTP_TIMER *)((char *)this + 264);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 33);
  if ( v4 )
    TpSetTimer(v4, 0LL, 0, 0);
  v5 = (PTP_TIMER *)((char *)this + 272);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 34);
  if ( v6 )
    TpSetTimer(v6, 0LL, 0, 0);
  WlRemindersTerminate(4LL);
  if ( *((_DWORD *)this + 36) )
  {
    v2 = 0;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v8 = 85LL;
LABEL_10:
      WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
      goto LABEL_69;
    }
    goto LABEL_69;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 28) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    CUser::RegQueryDWORD(
      (HKEY *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"LogonHoursAction",
      0,
      (BYTE *)this + 280);
    v9 = *((unsigned int *)this + 70);
    if ( !(_DWORD)v9 )
    {
      v2 = 0;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v8 = 87LL;
        goto LABEL_10;
      }
      goto LABEL_69;
    }
    if ( (unsigned int)v9 > 3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v9);
      }
      *((_DWORD *)this + 70) = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 28) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 89LL;
        goto LABEL_10;
      }
      goto LABEL_69;
    }
    v10 = *((_QWORD *)this + 28);
    v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)&SystemTimeAsFileTime;
    if ( v11 <= 1200000000 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v15 = 92LL;
        goto LABEL_48;
      }
    }
    else
    {
      v12 = 9000000000LL;
      if ( v11 <= 9000000000LL )
      {
        v12 = 600000000LL;
        *((_DWORD *)this + 71) = 1;
      }
      else
      {
        *((_DWORD *)this + 71) = 15;
      }
      DueTime.QuadPart = *(_QWORD *)(v10 + 16) - v12;
      if ( !*v3 )
      {
        v13 = TpAllocTimer(v3, CUser::LogonHoursWarningCallback, this, 0LL);
        if ( v13 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            90LL,
            &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
            (unsigned int)v13);
        }
      }
      if ( *v3 )
      {
        TpSetTimer(*v3, &DueTime, 0, 0);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v15 = 91LL;
LABEL_48:
          WPP_SF_(*((_QWORD *)v14 + 2), v15, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
        }
      }
    }
    if ( *v5 || (v16 = TpAllocTimer((PTP_TIMER *)this + 34, CUser::LogonHoursActionCallback, this, 0LL), v16 >= 0) )
    {
      TpSetTimer(*v5, (PLARGE_INTEGER)(*((_QWORD *)this + 28) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v2 = 0;
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 95LL;
          goto LABEL_10;
        }
      }
    }
    else
    {
      v17 = RtlNtStatusToDosError(v16);
      v2 = v17;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v17);
      }
    }
    goto LABEL_69;
  }
  v2 = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = 86LL;
    goto LABEL_10;
  }
LABEL_69:
  if ( v2 )
  {
    if ( *v3 )
      WaitForAndDeleteTimer(v3);
    if ( *v5 )
      WaitForAndDeleteTimer((char *)this + 272);
    if ( *((_DWORD *)this + 70) )
      CUser::LogonHoursTakeAction(this);
  }
  return v2;
}
