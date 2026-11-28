/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E2E0
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E4F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18000EB50 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800BBA50 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1801A35C8 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=1
IUnknown *__fastcall HostedApplicationExperienceManager::GetContextForView(
        HostedApplicationExperienceManager *this,
        IUnknown *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rbx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *i; // rsi
  __int64 v8; // rax
  __int64 v9; // r12
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rcx
  char v11; // r14
  std::_Ref_count_base *v12; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v13; // rax
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v14; // r8
  char v15; // bl
  std::_Ref_count_base *v16; // rdx
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v17; // rcx
  char v18; // bl
  int v20; // r14d
  std::shared_ptr<MenuSection> v21; // [rsp+30h] [rbp-20h] BYREF
  std::shared_ptr<MenuSection> v22; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *ppunkOut; // [rsp+90h] [rbp+40h] BYREF
  IUnknown *v24; // [rsp+98h] [rbp+48h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+50h]

  v24 = result;
  Mylast = this->m_activationContexts._Mylast;
  for ( i = this->m_activationContexts._Myfirst; i != Mylast; ++i )
  {
    std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v21, (const std::shared_ptr<MenuSection> *)i);
    v9 = v8;
    v25 = v8;
    v10 = *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)(*(_QWORD *)v8 + 40LL);
    if ( !v10 || !view )
      goto LABEL_24;
    if ( v10 == view )
      goto LABEL_6;
    ppunkOut = 0LL;
    v24 = 0LL;
    if ( _QueryIdentityIUnknown(v10, &ppunkOut) < 0 )
      goto LABEL_24;
    v20 = _QueryIdentityIUnknown(view, &v24);
    if ( v20 >= 0 )
      v24->Release(v24);
    ppunkOut->Release(ppunkOut);
    if ( v20 >= 0 && ppunkOut == v24 )
LABEL_6:
      v11 = 1;
    else
LABEL_24:
      v11 = 0;
    v12 = *(std::_Ref_count_base **)(v9 + 8);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v11 )
      break;
  }
  if ( i == this->m_activationContexts._Mylast )
  {
    v21 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
      (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)&v21,
      (HostedApplicationExperienceManager::HostedApplicationActivationContext *)result);
    v14 = (std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *)&v21;
    v15 = 1;
  }
  else
  {
    std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&v22, (const std::shared_ptr<MenuSection> *)i);
    v14 = v13;
    v15 = 2;
  }
  result->__vftable = 0LL;
  result[1].__vftable = 0LL;
  if ( result != (IUnknown *)v14 )
  {
    v16 = (std::_Ref_count_base *)result[1].__vftable;
    result[1].__vftable = (IUnknown_vtbl *)v14->_Rep;
    v14->_Rep = v16;
    v17 = (HostedApplicationExperienceManager::HostedApplicationActivationContext *)result->__vftable;
    result->__vftable = (IUnknown_vtbl *)v14->_Ptr;
    v14->_Ptr = v17;
  }
  v18 = v15 | 4;
  if ( (v18 & 2) != 0 )
  {
    v18 &= ~2u;
    if ( v22._Rep )
      std::_Ref_count_base::_Decref(v22._Rep);
  }
  if ( (v18 & 1) != 0 && v21._Rep )
    std::_Ref_count_base::_Decref(v21._Rep);
  return result;
}
