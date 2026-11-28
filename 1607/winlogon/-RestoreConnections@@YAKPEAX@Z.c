/*
 * XREFs of ?RestoreConnections@@YAKPEAX@Z @ 0x1400278F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400474F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

__int64 __fastcall RestoreConnections(void **a1)
{
  void *v1; // rdi
  unsigned int v2; // ebx
  int v4; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  v5 = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RestoringNetConnections_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RestoringNetConnections_Start, 0, 0LL);
  WNetRestoreAllConnectionsW(0LL, 0LL, &v5);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x97u, (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids);
    }
    v4 = WlRemindersDisplay(1LL, 0LL, 0LL);
    v2 = v4;
    if ( v4
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x98u,
        (__int64)&WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
        v4);
    }
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RestoringNetConnections_Stop) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RestoringNetConnections_Stop, 0, 0LL);
  SetEvent(v1);
  return v2;
}
