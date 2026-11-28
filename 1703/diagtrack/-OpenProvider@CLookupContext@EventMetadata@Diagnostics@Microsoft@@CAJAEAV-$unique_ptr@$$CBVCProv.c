/*
 * XREFs of ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x1800554A8
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180053520 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x180054158 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x180055630 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x180055940 (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x180055A04 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(
        PublisherManifestResource ***a1,
        struct _GUID *a2,
        const struct _GUID *a3)
{
  const struct _GUID *v3; // rdi
  _QWORD *v6; // rsi
  PublisherManifestResource *v7; // rbx
  const unsigned __int16 *v8; // r9
  const void **v9; // rax
  PublisherManifestResource **v10; // rdi
  unsigned __int16 *v11; // rdx
  PublisherManifestResource **v12; // rsi
  unsigned int v13; // edi
  void **v15; // [rsp+28h] [rbp-50h] BYREF
  __int128 v16; // [rsp+30h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-38h]

  v3 = a3;
  v15 = &PublisherManifestConfig::`vftable';
  v16 = 0LL;
  v17 = 0LL;
  if ( !a3 )
  {
    if ( PublisherManifestConfig::ReadConfig((PublisherManifestConfig *)&v15, a2) )
    {
      v13 = -2147023728;
      goto LABEL_11;
    }
    v3 = (const struct _GUID *)*((_QWORD *)&v16 + 1);
    if ( !*((_QWORD *)&v16 + 1) )
    {
      v13 = -2147418113;
      goto LABEL_11;
    }
  }
  v6 = operator new(0xA8uLL);
  v6[12] = 0LL;
  *((_DWORD *)v6 + 30) = 0;
  v6[16] = 0LL;
  v6[17] = 0LL;
  v6[18] = 0LL;
  v6[19] = 0LL;
  v6[20] = 0LL;
  *v6 = 0LL;
  v6[1] = 0LL;
  v6[2] = 0LL;
  v6[3] = 0LL;
  v6[4] = 0LL;
  v6[6] = 0LL;
  v6[7] = 0LL;
  v6[8] = 0LL;
  v6[9] = 0LL;
  v6[10] = 0LL;
  v6[11] = 0LL;
  v6[5] = 0LL;
  v7 = (PublisherManifestResource *)v6;
  if ( Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
         (Microsoft::Diagnostics::EventMetadata *)v6,
         (struct PublisherManifestResource *)a2,
         v3,
         v8) < 0 )
  {
    v13 = -2147023728;
  }
  else
  {
    v9 = (const void **)operator new(0x28uLL);
    v10 = (PublisherManifestResource **)v9;
    v11 = L"Unknown";
    if ( (_QWORD)v16 )
      v11 = (unsigned __int16 *)v16;
    v7 = 0LL;
    *v9 = v6;
    std::wstring::wstring(v9 + 1, v11);
    v12 = *a1;
    *a1 = v10;
    if ( v12 )
    {
      std::wstring::_Tidy_deallocate_only((__int64)(v12 + 1));
      if ( *v12 )
        PublisherManifestResource::`scalar deleting destructor'(*v12);
      operator delete(v12);
    }
    v13 = 0;
  }
  if ( v7 )
    PublisherManifestResource::`scalar deleting destructor'(v7);
LABEL_11:
  v15 = &PublisherManifestConfig::`vftable';
  PublisherManifestConfig::Free((PublisherManifestConfig *)&v15);
  return v13;
}
