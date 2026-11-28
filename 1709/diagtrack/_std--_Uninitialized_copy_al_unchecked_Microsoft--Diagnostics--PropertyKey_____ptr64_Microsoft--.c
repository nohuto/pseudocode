/*
 * XREFs of _std::_Uninitialized_copy_al_unchecked_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::dtor$2 @ 0x1800F4720
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::_Uninitialized_copy_al_unchecked_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 80),
    *(const struct Microsoft::Diagnostics::ITriggerInst **)(a2 + 96));
}
