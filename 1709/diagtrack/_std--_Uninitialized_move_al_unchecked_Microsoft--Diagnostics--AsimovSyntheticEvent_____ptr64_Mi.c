/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::dtor$3 @ 0x18003A7CB
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 80),
    *(const struct Microsoft::Diagnostics::ITriggerInst **)(a2 + 96));
}
