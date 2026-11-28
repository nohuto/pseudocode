/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::dtor$20 @ 0x1800D9367
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    *(Microsoft::Diagnostics::AppIdMetadata **)(a2 + 144),
    (const struct Microsoft::Diagnostics::ITriggerInst *)(*(_QWORD *)(a2 + 136) + 16LL));
}
