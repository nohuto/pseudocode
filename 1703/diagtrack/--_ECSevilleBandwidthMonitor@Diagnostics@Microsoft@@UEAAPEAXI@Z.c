/*
 * XREFs of ??_ECSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180162EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8584 (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall Microsoft::Diagnostics::CSevilleBandwidthMonitor::`vector deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  _Mtx_destroy_in_situ((_Mtx_t)(this + 42));
  Microsoft::Diagnostics::CBandwidthMonitor::~CBandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
