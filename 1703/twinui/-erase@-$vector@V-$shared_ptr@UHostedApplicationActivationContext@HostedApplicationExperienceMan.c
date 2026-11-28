/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x1800120F8
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E4F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     _lambda_f20ea2d9092eeb9c743d5a6bef54f91e_::operator() @ 0x1801A3850 (_lambda_f20ea2d9092eeb9c743d5a6bef54f91e_--operator().c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801A3D58 (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 * Callees:
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18000F468 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *__fastcall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > _Where)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rbp
  std::shared_ptr<wil::srwlock> *i; // rdi
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v8; // rbp
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *j; // rdi
  std::_Ref_count_base *Rep; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > > *v11; // rax

  Mylast = this->_Mylast;
  for ( i = (std::shared_ptr<wil::srwlock> *)&_Where._Ptr[1]; i != (std::shared_ptr<wil::srwlock> *)Mylast; ++i )
    std::shared_ptr<wil::srwlock>::operator=(i - 1, i);
  v8 = this->_Mylast;
  for ( j = v8 - 1; j != v8; ++j )
  {
    Rep = j->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
  }
  --this->_Mylast;
  v11 = result;
  result->_Ptr = _Where._Ptr;
  return v11;
}
