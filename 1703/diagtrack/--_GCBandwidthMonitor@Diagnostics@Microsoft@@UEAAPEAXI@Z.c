/*
 * XREFs of ??_GCBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D86B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8584 (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall Microsoft::Diagnostics::CBandwidthMonitor::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  Microsoft::Diagnostics::CBandwidthMonitor::~CBandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
