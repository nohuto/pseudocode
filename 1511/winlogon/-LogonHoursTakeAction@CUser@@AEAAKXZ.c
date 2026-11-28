/*
 * XREFs of ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14004B5A4
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x1400149F8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14004B2B0 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140024520 (-AsyncLogoff@@YAKK@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140039D6C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall CUser::LogonHoursTakeAction(CUser *this)
{
  unsigned int v1; // ebx
  int v3; // eax
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  DWORD LastError; // eax

  v1 = 0;
  switch ( *((_DWORD *)this + 70) )
  {
    case 1:
      v3 = WlStateMachineSetSignal(12LL, 0LL);
      v1 = v3;
      if ( v3 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v5 = 72;
          goto LABEL_25;
        }
      }
      break;
    case 2:
      if ( !(unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Au,
            (__int64)&WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids,
            LastError);
        }
        v3 = AsyncLogoff((PVOID)0x14);
        v1 = v3;
        if ( v3 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v5 = 75;
            goto LABEL_25;
          }
        }
      }
      break;
    case 3:
      v3 = AsyncLogoff((PVOID)0x14);
      v1 = v3;
      if ( v3 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v5 = 73;
LABEL_25:
          WPP_SF_D(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids, v3);
        }
      }
      break;
    default:
      v1 = 87;
      break;
  }
  CGlobalStore::ReportApplicationEvent(
    *((CGlobalStore **)this + 8),
    4u,
    1073745826LL,
    0,
    0LL,
    2u,
    *((_QWORD *)this + 11),
    *((_QWORD *)this + 13));
  return v1;
}
