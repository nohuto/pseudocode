/*
 * XREFs of ??_ECLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B4760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B456C (--1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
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
