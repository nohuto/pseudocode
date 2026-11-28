/*
 * XREFs of ??1CStaticMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180078104
 * Callers:
 *     _Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x18008910D (_Microsoft--Diagnostics--CLastPowerSourceChangeTimeMetadata--CLastPowerSourceChangeTimeMetadata_.c)
 *     _Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::CTimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x180092F66 (_Microsoft--Diagnostics--CTimeSinceOSInstallMetadata--CTimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryBasedMetadata::CRegistryBasedMetadata_::_1_::dtor$0 @ 0x180093174 (_Microsoft--Diagnostics--CRegistryBasedMetadata--CRegistryBasedMetadata_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata__::_1_::dtor$4 @ 0x180094DAD (_std--make_shared_Microsoft--Diagnostics--CIsKernelDebuggerPresentMetadata__--_1_--dtor$4.c)
 *     _std::make_shared_Microsoft::Diagnostics::CLastBootTimeMetadata__::_1_::dtor$4 @ 0x180094E1F (_std--make_shared_Microsoft--Diagnostics--CLastBootTimeMetadata__--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CStaticMetadata::~CStaticMetadata(
        Microsoft::Diagnostics::CStaticMetadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
