/*
 * XREFs of ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B75D4
 * Callers:
 *     _Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata_::_1_::dtor$0 @ 0x1800B7513 (_Microsoft--Diagnostics--BuildStringMetadata--BuildStringMetadata_--_1_--dtor$0.c)
 *     ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B7610 (--_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B7660 (--_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::LastSuccessfulRefreshTimeMetadata_::_1_::dtor$0 @ 0x1800B7D05 (_Microsoft--Diagnostics--LastSuccessfulRefreshTimeMetadata--LastSuccessfulRefreshTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::LastApplicationInstallTimeMetadata_::_1_::dtor$0 @ 0x1800B7F80 (_Microsoft--Diagnostics--LastApplicationInstallTimeMetadata--LastApplicationInstallTimeMetadata_.c)
 *     ??_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B7F90 (--_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(
        Microsoft::Diagnostics::RegistryBasedMetadata *this,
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
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
