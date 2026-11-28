/*
 * XREFs of ?GetWindow@CActionActivationInfoBase@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800CDF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionActivationInfoBase::GetWindow(
        ModalExperienceEventArgs *this,
        EventRegistrationToken *pToken)
{
  pToken->value = (__int64)this->m_experienceToken;
  return 0LL;
}
