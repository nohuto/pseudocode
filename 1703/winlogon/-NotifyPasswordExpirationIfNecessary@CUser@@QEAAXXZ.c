/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001EF78
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140028310 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14001DBAC (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14001F030 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140021748 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400390C0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14004CE50 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x14006332C (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  unsigned __int16 *v1; // r15
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // r14d
  int PwdResetInfo; // eax
  const wchar_t *v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // r14d
  DWORD dwHighDateTime; // eax
  __int64 v12; // rcx
  unsigned int WinlogonDWORD; // eax
  unsigned int v14; // r12d
  CSession *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r14d
  const wchar_t *v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+40h] BYREF
  int v23; // [rsp+88h] [rbp+48h] BYREF
  union _LARGE_INTEGER v24; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int16 *v25; // [rsp+98h] [rbp+58h] BYREF

  v23 = 0;
  v1 = 0LL;
  v25 = 0LL;
  v3 = *((_QWORD *)this + 20);
  if ( !v3 )
    goto LABEL_19;
  v4 = LsaLookupUserAccountType(v3, &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        66LL,
        &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
        (unsigned int)v4);
    }
    v7 = L"LsaLookupUserAccountTypeFailed";
    goto LABEL_8;
  }
  if ( (unsigned int)(v23 - 4) <= 2 )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(this, &SystemTimeAsFileTime, &v25);
    v5 = PwdResetInfo;
    if ( PwdResetInfo < 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          67LL,
          &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
          (unsigned int)PwdResetInfo);
      }
      v7 = L"GetPwdResetInfoFailed";
LABEL_8:
      v8 = v5;
      v9 = 2LL;
LABEL_9:
      CUser::TracePwdExpiryNotfn(this, v9, v8, v7);
      return;
    }
    v10 = 10;
    v1 = v25;
    v24.LowPart = SystemTimeAsFileTime.dwLowDateTime;
    dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  }
  else
  {
LABEL_19:
    v12 = *((_QWORD *)this + 29);
    v10 = 0;
    v24.LowPart = *(_DWORD *)(v12 + 48);
    dwHighDateTime = *(_DWORD *)(v12 + 52);
  }
  v24.HighPart = dwHighDateTime;
  if ( CUser::ShouldPasswordExpirationWarningBeDisplayed(this, &v24, &v22) )
  {
    WinlogonDWORD = CGlobalStore::RegQueryWinlogonDWORD(*((CGlobalStore **)this + 8), L"PasswordExpiryWarning", 5u);
    v14 = WinlogonDWORD;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        68LL,
        &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
        v22,
        WinlogonDWORD);
      v15 = WPP_GLOBAL_Control;
    }
    if ( v22 > v14 && v22 != -1 )
    {
      v8 = 0LL;
      v7 = L"NotWithinExpiryPeriod";
      v9 = 1LL;
      goto LABEL_9;
    }
    if ( v15 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x20) != 0 && *((_BYTE *)v15 + 25) >= 4u )
      WPP_SF_DD(*((_QWORD *)v15 + 2), 69LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v22, v14);
    WlRemindersTerminate(v10);
    v16 = WlRemindersDisplay(v10, &v22, v1);
    v17 = v16;
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v16);
      }
      v18 = L"WlRemindersDisplayFailed";
      v19 = v17;
      v20 = 2LL;
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, (PULONG)this + 66) )
        *((_DWORD *)this + 66) = 0;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
    }
    CUser::TracePwdExpiryNotfn(this, v20, v19, v18);
    if ( v1 )
      UHHeapFree(&v25);
  }
}
