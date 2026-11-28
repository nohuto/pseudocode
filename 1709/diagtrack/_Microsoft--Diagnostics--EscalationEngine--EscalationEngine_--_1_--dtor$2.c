/*
 * XREFs of _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$2 @ 0x1800DD588
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor_2(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)(*((_QWORD *)a2 + 14) + 88LL),
    a2);
}
