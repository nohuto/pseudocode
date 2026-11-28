/*
 * XREFs of ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140049E60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14004CE50 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall WLGeneric_CredsAreStaleReminder_Enter(struct _StateMachineCallContext *a1)
{
  int v1; // eax
  const struct _TlgProvider_t *v2; // rcx
  int v3; // [rsp+30h] [rbp-58h] BYREF
  char pData[32]; // [rsp+38h] [rbp-50h] BYREF
  int *v5; // [rsp+58h] [rbp-30h]
  int v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+64h] [rbp-24h]

  v3 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDCu, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  v1 = WlRemindersDisplay(5LL, 0LL, 0LL);
  v3 = v1;
  if ( v1
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDDu, (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v1);
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v7 = 0;
      v5 = &v3;
      v6 = 4;
      TlgWrite(v2, &unk_14007ED9E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
