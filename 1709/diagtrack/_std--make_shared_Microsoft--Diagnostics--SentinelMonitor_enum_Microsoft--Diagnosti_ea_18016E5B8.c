/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::SentinelMonitor_enum_Microsoft::Diagnostics::SentinelType_unsigned_long__::_1_::dtor$5 @ 0x18016E5B8
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::SentinelMonitor_enum_Microsoft::Diagnostics::SentinelType_unsigned_long__::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 88),
    (const struct Microsoft::Diagnostics::ITriggerInst *)(*(_QWORD *)(a2 + 80) + 16LL));
}
