/*
 * XREFs of ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B456C
 * Callers:
 *     _Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata::CLastApplicationInstallTimeMetadata_::_1_::dtor$0 @ 0x18005A14B (_Microsoft--Diagnostics--CLastApplicationInstallTimeMetadata--CLastApplicationInstallTimeMetadat.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata_::_1_::dtor$0 @ 0x18005A21A (_Microsoft--Diagnostics--CBuildStringMetadata--CBuildStringMetadata_--_1_--dtor$0.c)
 *     ??_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B45B0 (--_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B4610 (--_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B4760 (--_ECLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(
        Microsoft::Diagnostics::CRegistryBasedMetadata *this,
        void *a2)
{
  HKEY v3; // rcx
  wil::details *v4; // rcx

  v3 = (HKEY)*((_QWORD *)this + 3);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (wil::details *)*((_QWORD *)this + 2);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
