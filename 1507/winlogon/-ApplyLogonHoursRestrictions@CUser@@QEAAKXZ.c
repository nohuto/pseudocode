/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14001E728
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021300 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040DB0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400041B0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140004B10 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WaitForAndDeleteTimer @ 0x14000EFCC (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14004A124 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  PTP_TIMER *v5; // r15
  _TP_TIMER *v6; // rcx
  PTP_TIMER *v7; // r12
  _TP_TIMER *v8; // rcx
  CMachine *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  NTSTATUS v15; // eax
  CMachine *v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  ULONG v19; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v4 = 5;
  v5 = (PTP_TIMER *)((char *)this + 248);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 31);
  if ( v6 )
    TpSetTimer(v6, 0LL, 0, 0);
  v7 = (PTP_TIMER *)((char *)this + 256);
  v8 = (_TP_TIMER *)*((_QWORD *)this + 32);
  if ( v8 )
    TpSetTimer(v8, 0LL, 0, 0);
  WlRemindersTerminate(4u, a2, a3);
  if ( *((_DWORD *)this + 34) )
  {
    v4 = 0;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v10 = 83LL;
LABEL_68:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
      goto LABEL_69;
    }
    goto LABEL_69;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 27) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    CUser::RegQueryDWORD(
      (HKEY *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"LogonHoursAction",
      0,
      (BYTE *)this + 264);
    v11 = *((unsigned int *)this + 66);
    if ( !(_DWORD)v11 )
    {
      v4 = 0;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v10 = 85LL;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    if ( (unsigned int)v11 > 3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v11);
      }
      *((_DWORD *)this + 66) = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 27) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 87LL;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    v12 = *((_QWORD *)this + 27);
    v13 = *(_QWORD *)(v12 + 16) - *(_QWORD *)&SystemTimeAsFileTime;
    if ( v13 <= 1200000000 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v17 = 90LL;
        goto LABEL_47;
      }
    }
    else
    {
      v14 = 9000000000LL;
      if ( v13 <= 9000000000LL )
      {
        v14 = 600000000LL;
        *((_DWORD *)this + 67) = 1;
      }
      else
      {
        *((_DWORD *)this + 67) = 15;
      }
      DueTime.QuadPart = *(_QWORD *)(v12 + 16) - v14;
      if ( !*v5 )
      {
        v15 = TpAllocTimer(v5, CUser::LogonHoursWarningCallback, this, 0LL);
        if ( v15 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            88LL,
            &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids,
            (unsigned int)v15);
        }
      }
      if ( *v5 )
      {
        TpSetTimer(*v5, &DueTime, 0, 0);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v17 = 89LL;
LABEL_47:
          WPP_SF_(*((_QWORD *)v16 + 2), v17, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
        }
      }
    }
    if ( *v7 || (v18 = TpAllocTimer((PTP_TIMER *)this + 32, CUser::LogonHoursActionCallback, this, 0LL), v18 >= 0) )
    {
      TpSetTimer(*v7, (PLARGE_INTEGER)(*((_QWORD *)this + 27) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v4 = 0;
        goto LABEL_69;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 93LL;
        goto LABEL_68;
      }
    }
    else
    {
      v19 = RtlNtStatusToDosError(v18);
      v4 = v19;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v19);
      }
    }
    goto LABEL_69;
  }
  v4 = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v10 = 84LL;
    goto LABEL_68;
  }
LABEL_69:
  if ( v4 )
  {
    if ( *v5 )
      WaitForAndDeleteTimer(v5);
    if ( *v7 )
      WaitForAndDeleteTimer((PTP_TIMER *)this + 32);
    if ( *((_DWORD *)this + 66) )
      CUser::LogonHoursTakeAction(this);
  }
  return v4;
}
