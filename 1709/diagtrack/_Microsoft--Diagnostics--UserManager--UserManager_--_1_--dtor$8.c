/*
 * XREFs of _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$8 @ 0x180070333
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor_8(
        __int64 a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents(
    (Microsoft::Diagnostics::PrivacyEvents *)(*((_QWORD *)a2 + 23) + 288LL),
    a2);
}
