/*
 * XREFs of ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18000E404
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E6D0 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801A403C (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A41BC (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewMa.c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1801A35C8 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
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
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v11; // rax
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v12; // r8
  char v13; // bl
  std::_Ref_count_base *ptr; // rdx
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v15; // rcx
  char v16; // bl
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> v18; // [rsp+28h] [rbp-40h] BYREF
  std::shared_ptr<MenuSection> v19; // [rsp+38h] [rbp-30h] BYREF

  Mylast = this->m_activationContexts._Mylast;
  for ( i = this->m_activationContexts._Myfirst; i != Mylast; ++i )
  {
    std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v19, (const std::shared_ptr<MenuSection> *)i);
    v9 = **v8;
    v10 = (std::_Ref_count_base *)v8[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v9 == activationContextId )
      break;
  }
  if ( i == this->m_activationContexts._Mylast )
  {
    v18 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
      &v18,
      result);
    v12 = &v18;
    v13 = 1;
  }
  else
  {
    std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v19, (const std::shared_ptr<MenuSection> *)i);
    v12 = v11;
    v13 = 2;
  }
  *(_QWORD *)&result->activationContextId = 0LL;
  result->callbackMarshaled._spMarshal.ptr_ = 0LL;
  if ( result != (HostedApplicationExperienceManager::HostedApplicationActivationContext *)v12 )
  {
    ptr = (std::_Ref_count_base *)result->callbackMarshaled._spMarshal.ptr_;
    result->callbackMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v12->_Rep;
    v12->_Rep = ptr;
    v15 = *(HostedApplicationExperienceManager::HostedApplicationActivationContext **)&result->activationContextId;
    *(_QWORD *)&result->activationContextId = v12->_Ptr;
    v12->_Ptr = v15;
  }
  v16 = v13 | 4;
  if ( (v16 & 2) != 0 )
  {
    v16 &= ~2u;
    if ( v19._Rep )
      std::_Ref_count_base::_Decref(v19._Rep);
  }
  if ( (v16 & 1) != 0 && v18._Rep )
    std::_Ref_count_base::_Decref(v18._Rep);
  return result;
}
