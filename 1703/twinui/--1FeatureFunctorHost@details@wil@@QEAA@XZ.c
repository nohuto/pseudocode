/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1801872C0
 * Callers:
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$0 @ 0x18013B97A (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_1_--dtor$0.c)
 *     __lambda_a540c699486e673623ea07a2f4f32bca_::operator()_::_1_::dtor$6 @ 0x18036A407 (__lambda_a540c699486e673623ea07a2f4f32bca_--operator()_--_1_--dtor$6.c)
 *     __lambda_a540c699486e673623ea07a2f4f32bca_::operator()_::_1_::dtor$7 @ 0x18036A413 (__lambda_a540c699486e673623ea07a2f4f32bca_--operator()_--_1_--dtor$7.c)
 *     _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::dtor$0 @ 0x18036BC15 (_OOBEExperienceManager--s_ShouldDisableHotkeys_--_1_--dtor$0.c)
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
