/*
 * XREFs of ?RestoreConnections@@YAKPEAX@Z @ 0x140027450
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140042790 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

__int64 __fastcall RestoreConnections(void **a1)
{
  void *v1; // rdi
  unsigned int v2; // ebx
  unsigned int v4; // eax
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 149LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
    }
    v4 = WlRemindersDisplay(1LL, 0LL, 0LL, 1LL);
    v2 = v4;
    if ( v4
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 150LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v4);
    }
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RestoringNetConnections_Stop) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RestoringNetConnections_Stop, 0, 0LL);
  SetEvent(v1);
  return v2;
}
