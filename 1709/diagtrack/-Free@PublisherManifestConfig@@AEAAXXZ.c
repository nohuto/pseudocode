/*
 * XREFs of ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x1801B06B4
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x180155F9C (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     ??1PublisherManifestConfig@@QEAA@XZ @ 0x1801B03A8 (--1PublisherManifestConfig@@QEAA@XZ.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1801B1050 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PublisherManifestConfig::Free(PublisherManifestConfig *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    LocalFree(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    LocalFree(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    LocalFree(v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    LocalFree(v5);
    *((_QWORD *)this + 4) = 0LL;
  }
}
