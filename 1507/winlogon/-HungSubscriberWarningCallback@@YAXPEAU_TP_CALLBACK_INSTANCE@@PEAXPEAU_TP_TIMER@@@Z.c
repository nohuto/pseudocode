/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400515A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     NotifyReportEvent @ 0x140051E48 (NotifyReportEvent.c)
 *     WPP_SF_SSl @ 0x140051FD0 (WPP_SF_SSl.c)
 */

void __fastcall HungSubscriberWarningCallback(PTP_CALLBACK_INSTANCE a1, int *a2, PTP_TIMER a3)
{
  int v4; // r8d
  CMachine *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h]
  char v7; // [rsp+58h] [rbp+10h] BYREF

  a2[19] = GetTickCount() - 60000;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
      WPP_SF_SSl(*((_QWORD *)v5 + 2), 11, v4, *((_QWORD *)a2 + 7), (__int64)off_140061820[a2[12]], 60);
  }
  LODWORD(v6) = 2;
  NotifyReportEvent(2LL, 2147489653LL, 4LL, &v7, v6, *((_QWORD *)a2 + 7), off_140061820[a2[12]]);
}
