/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C0223568
 * Callers:
 *     IPSecInitAllModules @ 0x1C0223008 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C0223448 (IPSecRegisterOffloadNlClient.c)
 *     IPSecUpdateOffloadStatus @ 0x1C02234C4 (IPSecUpdateOffloadStatus.c)
 *     IPSecCreateItomIfdb @ 0x1C0223674 (IPSecCreateItomIfdb.c)
 *     WfpWaitNlClient @ 0x1C023D910 (WfpWaitNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 ItomIfdb; // rbx
  PDEVICE_OBJECT v6; // rcx

  ItomIfdb = 0LL;
  if ( *a1 )
    goto LABEL_6;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids);
  }
  ItomIfdb = IPSecRegisterOffloadNlClient((__int64)v6, a2, a3, a4);
  if ( ItomIfdb || (IPSecUpdateOffloadStatus(), (ItomIfdb = IPSecCreateItomIfdb()) != 0) )
  {
    if ( qword_1C01F2A80 )
      NmrDeregisterClient(qword_1C01F2A80);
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
