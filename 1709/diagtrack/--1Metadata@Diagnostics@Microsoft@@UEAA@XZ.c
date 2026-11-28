/*
 * XREFs of ??1Metadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800056A8
 * Callers:
 *     _std::make_shared_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata__::_1_::dtor$4 @ 0x1800B5465 (_std--make_shared_Microsoft--Diagnostics--IsKernelDebuggerPresentMetadata__--_1_--dtor$4.c)
 *     _std::make_shared_Microsoft::Diagnostics::LastBootTimeMetadata__::_1_::dtor$4 @ 0x1800B560E (_std--make_shared_Microsoft--Diagnostics--LastBootTimeMetadata__--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x1800B7122 (_Microsoft--Diagnostics--LastPowerSourceChangeTimeMetadata--LastPowerSourceChangeTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$0 @ 0x1800B75A7 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x1800B7A88 (_Microsoft--Diagnostics--TimeSinceOSInstallMetadata--TimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Metadata::~Metadata(Microsoft::Diagnostics::Metadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
