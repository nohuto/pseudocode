/*
 * XREFs of ??_ECSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180086760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008C1DC (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSevilleBandwidthMonitor *__fastcall Microsoft::Diagnostics::CSevilleBandwidthMonitor::`vector deleting destructor'(
        Microsoft::Diagnostics::CSevilleBandwidthMonitor *this,
        char a2)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CSevilleBandwidthMonitor *)((char *)this + 248));
  Microsoft::Diagnostics::CBandwidthMonitor::~CBandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
