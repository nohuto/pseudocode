/*
 * XREFs of ??1TDLCrashDetector@@QEAA@XZ @ 0x18025FEDC
 * Callers:
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$16 @ 0x18013BC2C (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$16.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$16 @ 0x18025FE1D (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$16.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180026DD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall TDLCrashDetector::~TDLCrashDetector(TDLCrashDetector *this)
{
  _SC_NOTIFICATION_REGISTRATION *m_registration; // rcx
  wil::details::wnf_subscription_state_base *m_ptr; // rcx

  m_registration = this->m_registration;
  if ( m_registration )
    UnsubscribeServiceChangeNotifications(m_registration);
  m_ptr = this->m_VEPipeClosedWnfSubscription.m_ptr;
  if ( m_ptr )
    wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)m_ptr);
}
