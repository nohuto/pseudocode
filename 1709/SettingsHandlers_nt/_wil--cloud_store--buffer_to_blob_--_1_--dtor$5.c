/*
 * XREFs of _wil::cloud_store::buffer_to_blob_::_1_::dtor$5 @ 0x18002621B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store::buffer_to_blob_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wil::details::versioned_buffer::~versioned_buffer(*(wil::details::versioned_buffer **)(a2 + 80));
}
