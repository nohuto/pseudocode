/*
 * XREFs of ??1CStaticMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180052BD8
 * Callers:
 *     _Microsoft::Diagnostics::CRegistryBasedMetadata::CRegistryBasedMetadata_::_1_::dtor$0 @ 0x18005A1CF (_Microsoft--Diagnostics--CRegistryBasedMetadata--CRegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::CLastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x18005A366 (_Microsoft--Diagnostics--CLastPowerSourceChangeTimeMetadata--CLastPowerSourceChangeTimeMetadata_.c)
 *     _std::make_shared_Microsoft::Diagnostics::CLastBootTimeMetadata__::_1_::dtor$4 @ 0x18005A4D1 (_std--make_shared_Microsoft--Diagnostics--CLastBootTimeMetadata__--_1_--dtor$4.c)
 *     _std::make_shared_Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata__::_1_::dtor$4 @ 0x18005A52C (_std--make_shared_Microsoft--Diagnostics--CIsKernelDebuggerPresentMetadata__--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::CTimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x18005A58D (_Microsoft--Diagnostics--CTimeSinceOSInstallMetadata--CTimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CStaticMetadata::~CStaticMetadata(
        Microsoft::Diagnostics::CStaticMetadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
