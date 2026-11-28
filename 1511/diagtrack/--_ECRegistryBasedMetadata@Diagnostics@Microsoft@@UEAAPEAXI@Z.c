/*
 * XREFs of ??_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800E2270
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008396C (--1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CRegistryBasedMetadata *__fastcall Microsoft::Diagnostics::CRegistryBasedMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CRegistryBasedMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
