/*
 * XREFs of ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x1800C71D8
 * Callers:
 *     j_??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x180187B10 (j_--1-$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void CDPANewMem<CDeviceEventInfo>::~CDPANewMem<CDeviceEventInfo>()
{
  if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
  }
}
