/*
 * XREFs of ?MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804268D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAllUpViewHost::MonitorAdded(CAllUpViewHost *this, struct IImmersiveMonitor *a2)
{
  return CAllUpViewHost::_CreateFrameForMonitor((CAllUpViewHost *)((char *)this - 8), a2);
}
