/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18017FA54
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18018040C (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180180BB0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x18017D6D8 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall HostedApplicationExperienceManager::GetContextForView(
        HostedApplicationExperienceManager *this,
        HostedApplicationExperienceManager::HostedApplicationActivationContext *result,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *view)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rbx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // rbp
  __int64 v8; // rax
  __int64 v9; // rdi
  bool v10; // r15
  std::_Ref_count_base *v11; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v12; // r8
  char v13; // bl
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v14; // rax
  std::_Ref_count_base *ptr; // rdx
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v16; // rcx
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v18; // [rsp+30h] [rbp-48h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v19; // [rsp+40h] [rbp-38h] BYREF

  Mylast = this->m_activationContexts._Mylast;
  for ( i = this->m_activationContexts._Myfirst; i != Mylast; ++i )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v18,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
    v9 = v8;
    v10 = (unsigned int)SHIsSameObject_4(
                          *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> **)(*(_QWORD *)v8 + 40LL),
                          view) != 0;
    v11 = *(std::_Ref_count_base **)(v9 + 8);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v10 )
      break;
  }
  if ( i == this->m_activationContexts._Mylast )
  {
    v18 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
      (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)&v18,
      result);
    v12 = (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)&v18;
    v13 = 5;
  }
  else
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v19,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)i);
    v12 = v14;
    v13 = 6;
  }
  *(_QWORD *)&result->activationContextId = 0LL;
  result->callbackMarshaled._spMarshal.ptr_ = 0LL;
  if ( result != (HostedApplicationExperienceManager::HostedApplicationActivationContext *)v12 )
  {
    ptr = (std::_Ref_count_base *)result->callbackMarshaled._spMarshal.ptr_;
    result->callbackMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v12->_Rep;
    v12->_Rep = ptr;
    v16 = *(HostedApplicationExperienceManager::HostedApplicationActivationContext **)&result->activationContextId;
    *(_QWORD *)&result->activationContextId = v12->_Ptr;
    v12->_Ptr = v16;
  }
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    if ( v19._Rep )
      std::_Ref_count_base::_Decref(v19._Rep);
  }
  if ( (v13 & 1) != 0 && v18._Rep )
    std::_Ref_count_base::_Decref(v18._Rep);
  return result;
}
