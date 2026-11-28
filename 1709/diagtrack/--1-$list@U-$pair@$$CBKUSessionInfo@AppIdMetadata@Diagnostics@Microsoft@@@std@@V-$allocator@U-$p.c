/*
 * XREFs of ??1?$list@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800B069C
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$16 @ 0x1800B032B (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$16.c)
 *     _std::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0___::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0____::_1_::dtor$0 @ 0x1800C03FB (_std--_Hash_std--_Umap_traits__GUID_unsigned___int64_std--_Uhash_compare__GUID_Micr_ea_1800C03FB.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>::~list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
        char **a1)
{
  char **v1; // rax
  char *v3; // rcx
  char *v4; // rbx

  v1 = (char **)*a1;
  v3 = *(char **)*a1;
  *v1 = (char *)v1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x28uLL);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
