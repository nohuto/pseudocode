/*
 * XREFs of ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x180104560
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x180097575 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$4 @ 0x18009758F (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$4.c)
 * Callees:
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1800818A4 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 */

PublisherManifestResource *__fastcall std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(
        PublisherManifestResource **a1)
{
  PublisherManifestResource *v1; // rcx
  PublisherManifestResource *result; // rax

  v1 = *a1;
  if ( v1 )
    return PublisherManifestResource::`scalar deleting destructor'(v1);
  return result;
}
