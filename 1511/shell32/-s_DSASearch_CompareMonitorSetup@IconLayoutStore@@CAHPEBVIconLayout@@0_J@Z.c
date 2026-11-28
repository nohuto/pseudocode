/*
 * XREFs of ?s_DSASearch_CompareMonitorSetup@IconLayoutStore@@CAHPEBVIconLayout@@0_J@Z @ 0x1804C06C0
 * Callers:
 *     <none>
 * Callees:
 *     ?MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z @ 0x1800DB40C (-MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z.c)
 */

_BOOL8 __fastcall IconLayoutStore::s_DSASearch_CompareMonitorSetup(HDSA *p1, HDSA *p2, LPARAM lParam)
{
  return (unsigned int)IconLayoutStore::MonitorSetupsEqual(p1, p2) != 0;
}
