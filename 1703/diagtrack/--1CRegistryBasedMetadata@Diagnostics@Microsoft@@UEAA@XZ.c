/*
 * XREFs of ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180107750
 * Callers:
 *     _Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata::CLastApplicationInstallTimeMetadata_::_1_::dtor$0 @ 0x1800930CF (_Microsoft--Diagnostics--CLastApplicationInstallTimeMetadata--CLastApplicationInstallTimeMetadat.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata_::_1_::dtor$0 @ 0x180093148 (_Microsoft--Diagnostics--CBuildStringMetadata--CBuildStringMetadata_--_1_--dtor$0.c)
 *     ??_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180107790 (--_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801077E0 (--_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801078E0 (--_ECLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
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
