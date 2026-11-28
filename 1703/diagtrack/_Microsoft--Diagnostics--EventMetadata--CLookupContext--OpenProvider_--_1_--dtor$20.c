/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$20 @ 0x1800916CC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor_20(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(*(_QWORD *)(a2 + 152));
}
