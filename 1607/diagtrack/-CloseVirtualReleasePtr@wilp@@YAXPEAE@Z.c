/*
 * XREFs of ?CloseVirtualReleasePtr@wilp@@YAXPEAE@Z @ 0x1800DE914
 * Callers:
 *     ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800DE6AC (--0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAE$$A6AXPEAE@Z$1?CloseVirtualReleasePtr@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAE$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800DE854 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAE$$A6AXPEAE@Z$1-CloseVirtualReleasePtr.c)
 *     ??_GCFileLineTracker@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DE870 (--_GCFileLineTracker@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseVirtualReleasePtr(wilp *this, unsigned __int8 *a2)
{
  if ( this )
    VirtualFree(this, 0LL, 0x8000u);
}
