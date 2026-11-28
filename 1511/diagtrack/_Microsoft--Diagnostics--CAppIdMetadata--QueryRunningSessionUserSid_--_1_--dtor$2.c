/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor$2 @ 0x180097E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Event::~Event(a2 + 64);
}
