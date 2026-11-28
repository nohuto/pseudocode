/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata__::_1_::dtor$3 @ 0x1800B58FC
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata__::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 72),
    (const struct Microsoft::Diagnostics::ITriggerInst *)(*(_QWORD *)(a2 + 64) + 16LL));
}
