/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14006A580
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     NotifyReportEvent @ 0x14006AE08 (NotifyReportEvent.c)
 *     WPP_SF_SSl @ 0x14006AF88 (WPP_SF_SSl.c)
 */

void __fastcall HungSubscriberWarningCallback(PTP_CALLBACK_INSTANCE a1, int *a2, PTP_TIMER a3)
{
  int v4; // r8d
  CSession *v5; // rcx
  char v6; // [rsp+58h] [rbp+10h] BYREF

  a2[19] = GetTickCount() - 60000;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
      WPP_SF_SSl(*((_QWORD *)v5 + 2), 11, v4, *((_QWORD *)a2 + 7), (__int64)off_1400735E0[a2[12]], 60);
  }
  NotifyReportEvent(2LL, 2147489653LL, 4LL, &v6, 2, *((_QWORD *)a2 + 7));
}
