/*
 * XREFs of ??1?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C8910
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$1 @ 0x1800913CB (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x180054158 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::~unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>(
        PublisherManifestResource ***a1)
{
  PublisherManifestResource **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    std::wstring::_Tidy_deallocate_only((__int64)(v1 + 1));
    if ( *v1 )
      PublisherManifestResource::`scalar deleting destructor'(*v1);
    operator delete(v1);
  }
}
