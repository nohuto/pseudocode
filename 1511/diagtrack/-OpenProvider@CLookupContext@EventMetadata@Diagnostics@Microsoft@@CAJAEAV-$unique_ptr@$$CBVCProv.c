/*
 * XREFs of ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x18006E33C
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18006DEA8 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x18006E4F0 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x18006E8BC (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?_Delete@?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18006E920 (-_Delete@-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$default_delete@$$CB.c)
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x18006E964 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1800818A4 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(
        void ***a1,
        struct _GUID *a2,
        const struct _GUID *a3)
{
  const struct _GUID *v3; // rsi
  unsigned int v6; // edi
  Microsoft::Diagnostics::EventMetadata *v8; // rax
  const unsigned __int16 *v9; // r9
  Microsoft::Diagnostics::EventMetadata *v10; // rdi
  PublisherManifestResource *v11; // rbx
  unsigned int v12; // edx
  void **v13; // rax
  void **v14; // rsi
  void **v15; // rdx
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
      goto LABEL_4;
    }
    v3 = (const struct _GUID *)*((_QWORD *)&v17 + 1);
    if ( !*((_QWORD *)&v17 + 1) )
    {
      v6 = -2147418113;
      goto LABEL_4;
    }
  }
  v8 = (Microsoft::Diagnostics::EventMetadata *)operator new(0xA8uLL);
  v10 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 12) = 0LL;
    *((_DWORD *)v8 + 30) = 0;
    *((_QWORD *)v8 + 16) = 0LL;
    *((_QWORD *)v8 + 17) = 0LL;
    *((_QWORD *)v8 + 18) = 0LL;
    *((_QWORD *)v8 + 19) = 0LL;
    *((_QWORD *)v8 + 20) = 0LL;
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 9) = 0LL;
    *((_QWORD *)v8 + 10) = 0LL;
    *((_QWORD *)v8 + 11) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10;
  if ( Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(v10, (struct PublisherManifestResource *)a2, v3, v9) < 0 )
  {
    v6 = -2147023728;
  }
  else
  {
    v13 = (void **)operator new(0x28uLL);
    v14 = v13;
    if ( v13 )
    {
      v15 = (void **)L"Unknown";
      if ( (_QWORD)v17 )
        v15 = (void **)v17;
      v11 = 0LL;
      *v13 = v10;
      std::wstring::wstring(v13 + 1, v15);
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 != *a1 )
    {
      std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::_Delete(a1);
      *a1 = v14;
    }
    v6 = 0;
  }
  if ( v11 )
    PublisherManifestResource::`scalar deleting destructor'(v11, v12);
LABEL_4:
  v16 = &PublisherManifestConfig::`vftable';
  PublisherManifestConfig::Free((PublisherManifestConfig *)&v16);
  return v6;
}
