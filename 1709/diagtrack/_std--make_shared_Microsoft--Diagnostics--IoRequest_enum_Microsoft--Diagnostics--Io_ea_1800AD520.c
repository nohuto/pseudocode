/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::IoRequest_enum_Microsoft::Diagnostics::IoRequestType_unsigned___int64_int__::_1_::dtor$6 @ 0x1800AD520
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::IoRequest_enum_Microsoft::Diagnostics::IoRequestType_unsigned___int64_int__::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 104),
    (const struct Microsoft::Diagnostics::ITriggerInst *)(*(_QWORD *)(a2 + 96) + 16LL));
}
