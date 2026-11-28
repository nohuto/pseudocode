/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C0211124
 * Callers:
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecUpdateOffloadStatus @ 0x1C0211080 (IPSecUpdateOffloadStatus.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C02111A0 (IPSecRegisterOffloadNlClient.c)
 *     IPSecCreateItomIfdb @ 0x1C02112AC (IPSecCreateItomIfdb.c)
 *     WfpWaitNlClient @ 0x1C0229B80 (WfpWaitNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1)
{
  __int64 ItomIfdb; // rbx

  ItomIfdb = 0LL;
  if ( *a1 )
    goto LABEL_6;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids);
  }
  ItomIfdb = IPSecRegisterOffloadNlClient();
  if ( ItomIfdb || (IPSecUpdateOffloadStatus(), (ItomIfdb = IPSecCreateItomIfdb()) != 0) )
  {
    if ( qword_1C01E0B60 )
      NmrDeregisterClient(qword_1C01E0B60);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    WfpReportErrorIPSec(ItomIfdb, "IPSecInitializeTaskOffloadModule");
  }
  else
  {
LABEL_6:
    *a1 = 1;
  }
  return ItomIfdb;
}
