/*
 * XREFs of ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B7610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B75D4 (--1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::BuildStringMetadata *__fastcall Microsoft::Diagnostics::BuildStringMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::BuildStringMetadata *this,
        char a2)
{
  void *v4; // rdx

  std::wstring::_Tidy_deallocate((__int64)this + 120);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40));
  Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(this, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
