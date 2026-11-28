/*
 * XREFs of ??_ECLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801078E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180107750 (--1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata *__fastcall Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
