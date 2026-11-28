/*
 * XREFs of ??_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180083920
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008396C (--1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CBuildStringMetadata *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CBuildStringMetadata *this,
        char a2)
{
  std::wstring::_Tidy((void **)this + 12, 1, 0LL);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
