/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C01FB164
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecCreateItomIfdb @ 0x1C01FB1D8 (IPSecCreateItomIfdb.c)
 *     IPSecUpdateOffloadStatus @ 0x1C01FB234 (IPSecUpdateOffloadStatus.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C01FB2D0 (IPSecRegisterOffloadNlClient.c)
 *     IPSecDeregisterOffloadNlClient @ 0x1C02136C8 (IPSecDeregisterOffloadNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1)
{
  __int64 ItomIfdb; // rbx

  ItomIfdb = 0LL;
  if ( !*a1 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids);
    }
    ItomIfdb = IPSecRegisterOffloadNlClient();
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
      WfpReportErrorIPSec(ItomIfdb, (int)"IPSecInitializeTaskOffloadModule");
  }
  return ItomIfdb;
}
