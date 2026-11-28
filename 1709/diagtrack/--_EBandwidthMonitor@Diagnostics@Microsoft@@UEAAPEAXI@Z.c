/*
 * XREFs of ??_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005D630
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005D3E0 (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::BandwidthMonitor *__fastcall Microsoft::Diagnostics::BandwidthMonitor::`vector deleting destructor'(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        char a2)
{
  Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
