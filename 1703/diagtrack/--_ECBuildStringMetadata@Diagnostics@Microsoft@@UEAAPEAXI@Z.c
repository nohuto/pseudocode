/*
 * XREFs of ??_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180107790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180107750 (--1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CBuildStringMetadata *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CBuildStringMetadata *this,
        char a2)
{
  void *v4; // rdx

  std::wstring::_Tidy_deallocate_only((__int64)this + 120);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CBuildStringMetadata *)((char *)this + 40));
  Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(this, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
