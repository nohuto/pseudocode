/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::AsimovSyntheticEvent_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::dtor$4 @ 0x1800A1A41
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::AsimovSyntheticEvent_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 88),
    (const struct Microsoft::Diagnostics::ITriggerInst *)(*(_QWORD *)(a2 + 80) + 16LL));
}
