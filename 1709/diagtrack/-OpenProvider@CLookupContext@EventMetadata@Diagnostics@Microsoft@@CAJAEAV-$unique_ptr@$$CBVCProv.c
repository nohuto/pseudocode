/*
 * XREFs of ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x180155F9C
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180155CA4 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEBG_N@Z @ 0x1801555C8 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x180155768 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x180156164 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x1801B06B4 (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1801B1050 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(
        PublisherManifestResource ***a1,
        struct _GUID *a2,
        const struct _GUID *a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rbx
  const unsigned __int16 *v8; // r9
  void *v9; // rax
  const unsigned __int16 *v10; // r8
  __int64 v11; // rax
  PublisherManifestResource **v12; // rbx
  void **v14; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID *v15[2]; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+48h] [rbp-18h]
  _QWORD *v17; // [rsp+A8h] [rbp+48h] BYREF

  v14 = &PublisherManifestConfig::`vftable';
  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  if ( !PublisherManifestConfig::ReadConfig((PublisherManifestConfig *)&v14, a2) )
    a3 = v15[1];
  if ( a3 )
  {
    v7 = operator new(0xB8uLL);
    v7[14] = 0LL;
    *((_DWORD *)v7 + 34) = 0;
    v7[18] = 0LL;
    v7[19] = 0LL;
    v7[20] = 0LL;
    v7[21] = 0LL;
    v7[22] = 0LL;
    *v7 = 0LL;
    v7[1] = 0LL;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    v7[12] = 0LL;
    v7[13] = 0LL;
    v17 = v7;
    if ( Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
           (Microsoft::Diagnostics::EventMetadata *)v7,
           (struct PublisherManifestResource *)a2,
           a3,
           v8) >= 0 )
    {
      v9 = operator new(0x28uLL);
      v10 = L"Unknown";
      if ( v15[0] )
        v10 = (const unsigned __int16 *)v15[0];
      v11 = Microsoft::Diagnostics::EventMetadata::CProvider::CProvider((__int64)v9, (__int64 *)&v17, v10);
      v12 = *a1;
      *a1 = (PublisherManifestResource **)v11;
      if ( v12 )
      {
        std::wstring::_Tidy_deallocate((__int64)(v12 + 1));
        if ( *v12 )
          PublisherManifestResource::`scalar deleting destructor'(*v12);
        operator delete(v12);
      }
      v6 = 0;
      v7 = v17;
    }
    else
    {
      v6 = -2147023728;
    }
    if ( v7 )
      PublisherManifestResource::`scalar deleting destructor'((PublisherManifestResource *)v7);
  }
  else
  {
    v6 = -2147023728;
  }
  v14 = &PublisherManifestConfig::`vftable';
  PublisherManifestConfig::Free((PublisherManifestConfig *)&v14);
  return v6;
}
