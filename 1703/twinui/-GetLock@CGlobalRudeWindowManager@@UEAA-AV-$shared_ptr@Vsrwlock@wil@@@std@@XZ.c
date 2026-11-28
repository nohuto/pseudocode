/*
 * XREFs of ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x18005B290
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180051430 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x18000F3D0 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 */

std::shared_ptr<wil::srwlock> *__fastcall CGlobalRudeWindowManager::GetLock(
        CGlobalRudeWindowManager *this,
        std::shared_ptr<wil::srwlock> *result)
{
  std::_Ref_count_base *Mysize; // r8
  wil::srwlock *Myhead; // rdx

  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  Mysize = (std::_Ref_count_base *)this->m_windowsBlockingMonitorRudeness._List._Mysize;
  Myhead = (wil::srwlock *)this->m_windowsBlockingMonitorRudeness._List._Myhead;
  if ( Mysize )
    _InterlockedIncrement((volatile signed __int32 *)&Mysize->_Uses);
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    result,
    Myhead,
    Mysize);
  return result;
}
