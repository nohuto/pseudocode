/*
 * XREFs of ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x180055A04
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x1800554A8 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x180053EDC (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
        Microsoft::Diagnostics::EventMetadata *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4)
{
  return PublisherManifestResource::Open(this, (const unsigned __int16 *)a3, a2);
}
