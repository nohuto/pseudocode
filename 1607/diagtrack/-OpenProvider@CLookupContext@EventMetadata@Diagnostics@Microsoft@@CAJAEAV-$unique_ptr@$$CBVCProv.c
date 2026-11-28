/*
 * XREFs of ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x18010AE90
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18010AC64 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x18010A55C (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x18010A5A0 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x18010B070 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x180143EE0 (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1801448B0 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(
        __int64 *a1,
        struct _GUID *a2,
        const struct _GUID *a3)
{
  const struct _GUID *v3; // rdi
  unsigned int v6; // edi
  _QWORD *v7; // rsi
  PublisherManifestResource *v8; // rbx
  const unsigned __int16 *v9; // r9
  char *v10; // rax
  char *v11; // rdi
  char *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  void **v16; // [rsp+28h] [rbp-50h] BYREF
  __int128 v17; // [rsp+30h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-38h]

  v3 = a3;
  v16 = &PublisherManifestConfig::`vftable';
  v17 = 0LL;
  v18 = 0LL;
  if ( !a3 )
  {
    if ( PublisherManifestConfig::ReadConfig((PublisherManifestConfig *)&v16, a2) )
    {
      v6 = -2147023728;
      goto LABEL_15;
    }
    v3 = (const struct _GUID *)*((_QWORD *)&v17 + 1);
    if ( !*((_QWORD *)&v17 + 1) )
    {
      v6 = -2147418113;
      goto LABEL_15;
    }
  }
  v7 = operator new(0xA8uLL);
  v7[12] = 0LL;
  *((_DWORD *)v7 + 30) = 0;
  v7[16] = 0LL;
  v7[17] = 0LL;
  v7[18] = 0LL;
  v7[19] = 0LL;
  v7[20] = 0LL;
  *v7 = 0LL;
  v7[1] = 0LL;
  v7[2] = 0LL;
  v7[3] = 0LL;
  v7[4] = 0LL;
  v7[6] = 0LL;
  v7[7] = 0LL;
  v7[8] = 0LL;
  v7[9] = 0LL;
  v7[10] = 0LL;
  v7[11] = 0LL;
  v7[5] = 0LL;
  v8 = (PublisherManifestResource *)v7;
  if ( Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
         (Microsoft::Diagnostics::EventMetadata *)v7,
         (struct PublisherManifestResource *)a2,
         v3,
         v9) >= 0 )
  {
    v10 = (char *)operator new(0x28uLL);
    v11 = v10;
    v12 = (char *)L"Unknown";
    if ( (_QWORD)v17 )
      v12 = (char *)v17;
    v8 = 0LL;
    *(_QWORD *)v10 = v7;
    std::wstring::wstring(v10 + 8, v12);
    v14 = *a1;
    *a1 = (__int64)v11;
    if ( v14 )
      std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()(v13, v14);
    v6 = 0;
  }
  else
  {
    v6 = -2147023728;
  }
  if ( v8 )
    PublisherManifestResource::`scalar deleting destructor'(v8);
LABEL_15:
  v16 = &PublisherManifestConfig::`vftable';
  PublisherManifestConfig::Free((PublisherManifestConfig *)&v16);
  return v6;
}
