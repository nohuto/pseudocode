/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x18015F0F4
 * Callers:
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$5 @ 0x180110CE4 (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$0 @ 0x180113376 (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_1_--dtor$0.c)
 *     __lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()_::_1_::dtor$6 @ 0x18033CA94 (__lambda_6ad9ff8817445a9ff998089f86ae55cb_--operator()_--_1_--dtor$6.c)
 *     __lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()_::_1_::dtor$7 @ 0x18033CAA0 (__lambda_6ad9ff8817445a9ff998089f86ae55cb_--operator()_--_1_--dtor$7.c)
 *     _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::dtor$0 @ 0x18033D46D (_OOBEExperienceManager--s_ShouldDisableHotkeys_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  wil::details_abi::ThreadLocalData *m_data; // rdx

  m_data = this->m_context.m_data;
  if ( m_data )
    m_data->latestSubscribedFailureSequenceId = this->m_context.m_sequenceIdLast;
}
