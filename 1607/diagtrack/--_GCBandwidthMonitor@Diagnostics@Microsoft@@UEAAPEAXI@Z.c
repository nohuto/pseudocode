/*
 * XREFs of ??_GCBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008C330
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008C1DC (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CBandwidthMonitor *__fastcall Microsoft::Diagnostics::CBandwidthMonitor::`scalar deleting destructor'(
        Microsoft::Diagnostics::CBandwidthMonitor *this,
        char a2)
{
  Microsoft::Diagnostics::CBandwidthMonitor::~CBandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
