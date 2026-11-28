/*
 * XREFs of ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14004B440
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14004B2B0 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14004B750 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140016080 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140043B10 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x14004C030 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

void __fastcall LogonHoursDisplayWarning(HKEY *a1, unsigned int a2, unsigned int a3)
{
  int v5; // r9d
  _DWORD v6[6]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+68h] [rbp+20h] BYREF

  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DontDisplayLogonHoursWarnings",
    0,
    (BYTE *)&v7);
  if ( v7 )
  {
    WLEventWrite(&WLEvt_LogonHoursExpiryWarning_Info, a2, a3);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 1u:
        v6[0] = 2025;
        break;
      case 2u:
        v6[0] = 2016;
        break;
      case 3u:
        v6[0] = 2026;
        break;
    }
    v6[1] = a3;
    v5 = WlRemindersDisplay(4, (__int64)v6, 0LL, 0);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x46u,
          (__int64)&WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids,
          v5);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        (__int64)&WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids,
        a2);
    }
  }
}
