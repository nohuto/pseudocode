/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001675C
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140019690 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140018BF0 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400386E8 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400474F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?GetPwdResetInfo@CUser@@AEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14005D2E0 (-GetPwdResetInfo@CUser@@AEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  unsigned __int16 *v2; // rdi
  unsigned int v3; // r15d
  ULONG v4; // ecx
  unsigned int WinlogonDWORD; // eax
  DWORD v6; // r14d
  CMachine *v7; // rcx
  __int64 v8; // rcx
  int PwdResetInfo; // eax
  CMachine *v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // eax
  int v13; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-20h] BYREF
  FILETIME FileTime2; // [rsp+48h] [rbp-18h] BYREF
  FILETIME FileTime1; // [rsp+50h] [rbp-10h] BYREF
  DWORD v18; // [rsp+A8h] [rbp+48h] BYREF
  LARGE_INTEGER SecondsSince1980; // [rsp+B0h] [rbp+50h] BYREF
  ULONG v20; // [rsp+B8h] [rbp+58h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  v3 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, (PULONG)&SecondsSince1980)
    || *((_DWORD *)this + 64) + 14400 > SecondsSince1980.LowPart )
  {
    return;
  }
  if ( RtlTimeToSecondsSince1980((PLARGE_INTEGER)(*((_QWORD *)this + 28) + 48LL), &v20) )
  {
    v4 = v20;
  }
  else
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 28) + 48LL) > *(__int64 *)&SystemTimeAsFileTime )
      return;
    v4 = 0;
  }
  if ( v4 >= SecondsSince1980.LowPart )
    v18 = (v4 - SecondsSince1980.LowPart) / 0x15180;
  else
    v18 = 0;
  WinlogonDWORD = CGlobalStore::RegQueryWinlogonDWORD(*((CGlobalStore **)this + 8), L"PasswordExpiryWarning", 5u);
  v6 = WinlogonDWORD;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      63LL,
      &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
      v18,
      WinlogonDWORD);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v18 > v6 )
    return;
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_DD(*((_QWORD *)v7 + 2), 64LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v18, v6);
  v8 = *((_QWORD *)this + 19);
  if ( !v8 )
    goto LABEL_35;
  PwdResetInfo = LsaLookupUserAccountType(v8, &v13);
  if ( PwdResetInfo < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 65LL;
LABEL_26:
      WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, (unsigned int)PwdResetInfo);
      return;
    }
    return;
  }
  if ( (unsigned int)(v13 - 4) > 2 )
    goto LABEL_35;
  PwdResetInfo = CUser::GetPwdResetInfo(this, &FileTime1, &v14);
  if ( PwdResetInfo >= 0 )
  {
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 28) + 48LL);
    if ( CompareFileTime(&FileTime1, &FileTime2) )
      goto LABEL_43;
    v2 = v14;
    v3 = 10;
LABEL_35:
    WlRemindersTerminate(v3);
    v12 = WlRemindersDisplay(v3, &v18, v2);
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids, v12);
      }
    }
    else
    {
      GetSystemTimeAsFileTime((LPFILETIME)&SecondsSince1980);
      if ( !RtlTimeToSecondsSince1980(&SecondsSince1980, (PULONG)this + 64) )
        *((_DWORD *)this + 64) = 0;
    }
    if ( !v2 )
      return;
LABEL_43:
    UHHeapFree(&v14);
    return;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 66LL;
    goto LABEL_26;
  }
}
