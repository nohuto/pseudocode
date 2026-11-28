/*
 * XREFs of ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x18006E964
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x18006E33C (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x18006E988 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
        Microsoft::Diagnostics::EventMetadata *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-18h]

  return PublisherManifestResource::Open(this, (const unsigned __int16 *)a3, a2, (unsigned __int8)a4, v5);
}
