/*
 * XREFs of ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18017F940
 * Callers:
 *     ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18017FBA0 (-GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18017FD14 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180182990 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180182B0C (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewMa.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x18017D6D8 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall HostedApplicationExperienceManager::GetContextForId(
        HostedApplicationExperienceManager *this,
        HostedApplicationExperienceManager::HostedApplicationActivationContext *result,
        unsigned int activationContextId)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rbp
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // rbx
  int **v8; // rax
  int v9; // r14d
  std::_Ref_count_base *v10; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v11; // r8
  char v12; // bl
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v13; // rax
  std::_Ref_count_base *ptr; // rdx
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v15; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> v17; // [rsp+28h] [rbp-40h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v18; // [rsp+38h] [rbp-30h] BYREF

  Mylast = this->m_activationContexts._Mylast;
  for ( i = this->m_activationContexts._Myfirst; i != Mylast; ++i )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v18,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
    v9 = **v8;
    v10 = (std::_Ref_count_base *)v8[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v9 == activationContextId )
      break;
  }
  if ( i == this->m_activationContexts._Mylast )
  {
    v17 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
      &v17,
      result);
    v11 = &v17;
    v12 = 5;
  }
  else
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v18,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
    v11 = v13;
    v12 = 6;
  }
  *(_QWORD *)&result->activationContextId = 0LL;
  result->callbackMarshaled._spMarshal.ptr_ = 0LL;
  if ( result != (HostedApplicationExperienceManager::HostedApplicationActivationContext *)v11 )
  {
    ptr = (std::_Ref_count_base *)result->callbackMarshaled._spMarshal.ptr_;
    result->callbackMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v11->_Rep;
    v11->_Rep = ptr;
    v15 = *(HostedApplicationExperienceManager::HostedApplicationActivationContext **)&result->activationContextId;
    *(_QWORD *)&result->activationContextId = v11->_Ptr;
    v11->_Ptr = v15;
  }
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    if ( v18._Rep )
      std::_Ref_count_base::_Decref(v18._Rep);
  }
  if ( (v12 & 1) != 0 && v17._Rep )
    std::_Ref_count_base::_Decref(v17._Rep);
  return result;
}
