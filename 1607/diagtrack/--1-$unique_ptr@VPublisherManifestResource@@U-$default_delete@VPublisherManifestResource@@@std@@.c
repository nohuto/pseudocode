/*
 * XREFs of ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x18010A4CC
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x18010B030 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$20 @ 0x18010B05C (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$20.c)
 * Callees:
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x18010A5A0 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(
        PublisherManifestResource **a1,
        unsigned int a2)
{
  PublisherManifestResource *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return PublisherManifestResource::`scalar deleting destructor'(v2, a2);
  return result;
}
