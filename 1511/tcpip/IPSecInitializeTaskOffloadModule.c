/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C01EA7BC
 * Callers:
 *     IPSecInitAllModules @ 0x1C01EA8CC (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecCreateItomIfdb @ 0x1C01E9E44 (IPSecCreateItomIfdb.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C01EA744 (IPSecRegisterOffloadNlClient.c)
 *     IPSecUpdateOffloadStatus @ 0x1C01EA830 (IPSecUpdateOffloadStatus.c)
 *     IPSecDeregisterOffloadNlClient @ 0x1C02025A4 (IPSecDeregisterOffloadNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ItomIfdb; // rbx
  TraceLoggingHProvider v6; // rcx

  ItomIfdb = 0LL;
  if ( !*a1 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_684fe9d061d6bf4d29ea373b99ce4ba5_Traceguids);
    }
    ItomIfdb = IPSecRegisterOffloadNlClient((__int64)v6, a2, a3, a4);
    if ( ItomIfdb )
      goto LABEL_10;
    IPSecUpdateOffloadStatus();
    ItomIfdb = IPSecCreateItomIfdb();
    if ( ItomIfdb )
      goto LABEL_10;
  }
  *a1 = 1;
  if ( ItomIfdb )
  {
LABEL_10:
    IPSecDeregisterOffloadNlClient();
    if ( ItomIfdb )
      WfpReportErrorIPSec(ItomIfdb, "IPSecInitializeTaskOffloadModule");
  }
  return ItomIfdb;
}
