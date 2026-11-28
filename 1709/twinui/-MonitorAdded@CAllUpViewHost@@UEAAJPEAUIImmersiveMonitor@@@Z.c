/*
 * XREFs of ?MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802EC5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAllUpViewHost::MonitorAdded(CAllUpViewHost *this, IImmersiveMonitor *pMonitor)
{
  return CAllUpViewHost::_CreateFrameForMonitor((CAllUpViewHost *)((char *)this - 8), pMonitor);
}
