/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EndpointState_std::allocator_Microsoft::Diagnostics::EndpointState___::emplace_back___::_1_::dtor$12 @ 0x18004DF3C
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::vector_Microsoft::Diagnostics::EndpointState_std::allocator_Microsoft::Diagnostics::EndpointState___::emplace_back___::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 136),
    *(const struct Microsoft::Diagnostics::ITriggerInst **)(a2 + 128));
}
