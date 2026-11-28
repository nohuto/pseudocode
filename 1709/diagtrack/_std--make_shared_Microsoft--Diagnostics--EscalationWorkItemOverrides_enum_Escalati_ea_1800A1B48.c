/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::EscalationWorkItemOverrides_enum_EscalationUploadAction_unsigned_short_const_____ptr64_bool_bool_bool_&___ptr64__::_1_::dtor$8 @ 0x1800A1B48
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::EscalationWorkItemOverrides_enum_EscalationUploadAction_unsigned_short_const_____ptr64_bool_bool_bool_____ptr64__::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 120),
    (const struct Microsoft::Diagnostics::ITriggerInst *)(*(_QWORD *)(a2 + 112) + 16LL));
}
