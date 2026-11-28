/*
 * XREFs of ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400444B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400474F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall WLGeneric_CredsAreStaleReminder_Enter(struct _StateMachineCallContext *a1)
{
  int v1; // eax
  int v2; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD5u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  v1 = WlRemindersDisplay(5LL, 0LL, 0LL);
  v2 = v1;
  if ( v1
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD6u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids, v1);
  }
  if ( hProvider > 5u
    && (qword_14008B1B0 & 0x400000000000LL) != 0
    && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
  {
    v6 = 0;
    v4 = &v2;
    v5 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140078BFB, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
