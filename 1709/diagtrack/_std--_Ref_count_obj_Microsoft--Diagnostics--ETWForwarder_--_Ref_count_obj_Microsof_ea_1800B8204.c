/*
 * XREFs of _std::_Ref_count_obj_Microsoft::Diagnostics::ETWForwarder_::_Ref_count_obj_Microsoft::Diagnostics::ETWForwarder___GUID_const_&___ptr64_int_unsigned_char_unsigned_short_const_(&___ptr64)[31]__::_1_::dtor$1 @ 0x1800B8204
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::_Ref_count_obj_Microsoft::Diagnostics::ETWForwarder_::_Ref_count_obj_Microsoft::Diagnostics::ETWForwarder___GUID_const_____ptr64_int_unsigned_char_unsigned_short_const______ptr64__31___::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 72),
    (const struct Microsoft::Diagnostics::ITriggerInst *)(*(_QWORD *)(a2 + 64) + 16LL));
}
