/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EndpointState_std::allocator_Microsoft::Diagnostics::EndpointState___::emplace_back___::_1_::dtor$56 @ 0x18004DF5E
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::vector_Microsoft::Diagnostics::EndpointState_std::allocator_Microsoft::Diagnostics::EndpointState___::emplace_back___::_1_::dtor_56(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 64),
    *(const struct Microsoft::Diagnostics::ITriggerInst **)(a2 + 56));
}
