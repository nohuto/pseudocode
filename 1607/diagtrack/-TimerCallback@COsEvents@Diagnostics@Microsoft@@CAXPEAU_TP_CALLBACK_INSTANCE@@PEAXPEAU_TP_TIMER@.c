/*
 * XREFs of ?TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18004C090
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004C0E4 (-UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18004C3A0 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x18009BA60 (-RequestStateCapture@COsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::COsEvents::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::COsEvents *a2,
        PTP_TIMER a3,
        const GUID *a4)
{
  __int64 v5; // [rsp+38h] [rbp-30h] BYREF

  try
  {
    if ( a3 == *((PTP_TIMER *)a2 + 1) )
    {
      Microsoft::Diagnostics::COsEvents::RequestStateCapture();
      Microsoft::Diagnostics::COsEvents::UpdateStateCaptureAbsoluteTimer(a2);
    }
    else if ( a3 == *((PTP_TIMER *)a2 + 2) )
    {
      Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck();
    }
  }
  catch ( ... )
  {
    if ( (unsigned int)hProvider > 2
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B8A8, (LPCGUID)a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&v5);
    }
  }
}
