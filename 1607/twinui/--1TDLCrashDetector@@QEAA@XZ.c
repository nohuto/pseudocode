/*
 * XREFs of ??1TDLCrashDetector@@QEAA@XZ @ 0x18035ED3C
 * Callers:
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$16 @ 0x1801F71AD (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$16.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$16 @ 0x18035EC72 (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$16.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1803D1AC0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall TDLCrashDetector::~TDLCrashDetector(
        _SC_NOTIFICATION_REGISTRATION **this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  _SC_NOTIFICATION_REGISTRATION *v3; // rcx
  wil::details *v4; // rcx

  v3 = *this;
  if ( v3 )
    UnsubscribeServiceChangeNotifications(v3);
  v4 = this[1];
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
}
