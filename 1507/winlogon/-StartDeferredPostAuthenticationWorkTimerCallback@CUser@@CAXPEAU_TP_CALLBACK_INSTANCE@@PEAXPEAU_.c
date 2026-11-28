/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140003C30
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHPEAK@Z @ 0x140004290 (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHPEAK@Z.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140004B10 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140034AE4 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140042790 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  CMachine *v4; // rcx
  NTSTATUS LogonSessionData; // eax
  PSECURITY_LOGON_SESSION_DATA v6; // rcx
  LARGE_INTEGER PasswordMustChange; // rdx
  CMachine *v8; // rcx
  _TP_WAIT *v9; // rcx
  void *v10; // rdx
  _TP_WAIT *v11; // rcx
  void *v12; // rdx
  unsigned int WinlogonDWORD; // eax
  unsigned int v14; // edi
  unsigned int v15; // eax
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+58h] [rbp+28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+38h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 107LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 108LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
  ppLogonSessionData = 0LL;
  LogonSessionData = LsaGetLogonSessionData((PLUID)a2 + 15, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        100LL,
        &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids,
        (unsigned int)LogonSessionData);
    }
  }
  else
  {
    v6 = ppLogonSessionData;
    PasswordMustChange = ppLogonSessionData->PasswordMustChange;
    if ( PasswordMustChange.QuadPart )
    {
      *(LARGE_INTEGER *)(*((_QWORD *)a2 + 27) + 48LL) = PasswordMustChange;
      *(_QWORD *)(*((_QWORD *)a2 + 27) + 32LL) = ppLogonSessionData->PasswordLastSet.QuadPart;
      *(_QWORD *)(*((_QWORD *)a2 + 27) + 40LL) = ppLogonSessionData->PasswordCanChange.QuadPart;
      v6 = ppLogonSessionData;
    }
    LsaFreeReturnBuffer(v6);
  }
  if ( !WaitForSingleObject(*((HANDLE *)a2 + 35), 0) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
      goto LABEL_16;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      goto LABEL_14;
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 110LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 109LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
  }
  if ( !(unsigned int)CUser::ShouldPasswordExpirationWarningBeDisplayed(
                        (CUser *)a2,
                        (unsigned int *)&ppLogonSessionData) )
  {
LABEL_13:
    v8 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  WinlogonDWORD = CGlobalStore::RegQueryWinlogonDWORD(*((CGlobalStore **)a2 + 8), L"PasswordExpiryWarning", 5u);
  v14 = WinlogonDWORD;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      63LL,
      &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids,
      (unsigned int)ppLogonSessionData,
      WinlogonDWORD);
    v8 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)ppLogonSessionData > v14 )
    goto LABEL_14;
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_DD(
      *((_QWORD *)v8 + 2),
      64LL,
      &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids,
      (unsigned int)ppLogonSessionData,
      v14);
  WlRemindersTerminate(0LL);
  v15 = WlRemindersDisplay(0LL, &ppLogonSessionData, 0LL, 0LL);
  if ( !v15 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, (PULONG)a2 + 60) )
      *((_DWORD *)a2 + 60) = 0;
    goto LABEL_13;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    goto LABEL_16;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v15);
    goto LABEL_13;
  }
LABEL_14:
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v8 + 2), 111LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
LABEL_16:
  v9 = (_TP_WAIT *)*((_QWORD *)a2 + 36);
  if ( v9 )
  {
    v10 = (void *)*((_QWORD *)a2 + 35);
    if ( v10 )
      TpSetWait(v9, v10, 0LL);
  }
  v11 = (_TP_WAIT *)*((_QWORD *)a2 + 38);
  if ( v11 )
  {
    v12 = (void *)*((_QWORD *)a2 + 37);
    if ( v12 )
      TpSetWait(v11, v12, 0LL);
  }
}
