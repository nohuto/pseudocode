/*
 * XREFs of ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x180156164
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x180155F9C (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@_N2@Z @ 0x1801B0CA8 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@_N2@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
        Microsoft::Diagnostics::EventMetadata *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4)
{
  bool v5; // [rsp+20h] [rbp-18h]

  return PublisherManifestResource::Open(this, (const unsigned __int16 *)a3, a2, (bool)a4, v5);
}
