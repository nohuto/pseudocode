/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x180058B40
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180074680 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180079BA0 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x1800AED3C (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x1800BA4B0 (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        AgileProfferServiceImpl *this,
        const _GUID *serviceId,
        IServiceProvider *serviceProvider,
        unsigned int *cookie)
{
  _GUID v6; // xmm6
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *v7; // rax
  IAgileReference *m_ptr; // rdi
  IAgileReference *v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned int m_cookie; // r15d
  std::vector<AgileProfferServiceImpl::ServiceItem> *p_m_services; // rbx
  AgileProfferServiceImpl::ServiceItem *Mylast; // rax
  AgileProfferServiceImpl::ServiceItem *v14; // rax
  __int64 result; // rax
  signed __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  AgileProfferServiceImpl::ServiceItem *v18; // rcx
  IAgileReference *v19; // rax
  IServiceProvider *ptrSource; // [rsp+20h] [rbp-88h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > writeLock; // [rsp+28h] [rbp-80h] BYREF
  __int64 v22; // [rsp+30h] [rbp-78h]
  AgileProfferServiceImpl::ServiceItem serviceItem; // [rsp+38h] [rbp-70h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v22 = -2LL;
  ptrSource = serviceProvider;
  try
  {
    *cookie = 0;
    serviceItem.cookie = 1;
    serviceItem.service.m_ptr = 0LL;
    v6 = *serviceId;
    serviceItem.id = *serviceId;
    v7 = wil::com_agile_query<IServiceProvider * &>(
           (wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *)&writeLock,
           &ptrSource,
           (AgileReferenceOptions)serviceProvider);
    m_ptr = v7->m_ptr;
    v7->m_ptr = 0LL;
    v9 = m_ptr;
    serviceItem.service.m_ptr = m_ptr;
    if ( writeLock.m_ptr )
      (*(void (__fastcall **)(_RTL_SRWLOCK *))(writeLock.m_ptr->Value + 16))(writeLock.m_ptr);
    wil::srwlock::lock_exclusive(
      (Microsoft::WRL::Wrappers::SRWLock *)&this->m_lock,
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&writeLock);
    m_cookie = this->m_cookie;
    serviceItem.cookie = m_cookie;
    p_m_services = &this->m_services;
    Mylast = this->m_services._Mylast;
    if ( &serviceItem >= Mylast || p_m_services->_Myfirst > &serviceItem )
    {
      if ( Mylast == this->m_services._Myend )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this->m_services, v10);
      v14 = this->m_services._Mylast;
      if ( v14 )
      {
        v14->id = v6;
        v14->cookie = m_cookie;
        v9 = 0LL;
        v14->service.m_ptr = m_ptr;
      }
    }
    else
    {
      v16 = (char *)&serviceItem - (char *)p_m_services->_Myfirst;
      if ( Mylast == this->m_services._Myend )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this->m_services, v10);
      v17 = (unsigned __int64)p_m_services->_Myfirst + (v16 & 0xFFFFFFFFFFFFFFE0uLL);
      v18 = this->m_services._Mylast;
      if ( v18 )
      {
        v18->id = *(_GUID *)v17;
        v18->cookie = *(_DWORD *)(v17 + 16);
        v19 = *(IAgileReference **)(v17 + 24);
        *(_QWORD *)(v17 + 24) = 0LL;
        v18->service.m_ptr = v19;
        v9 = serviceItem.service.m_ptr;
      }
    }
    ++this->m_services._Mylast;
    *cookie = this->m_cookie++;
    if ( writeLock.m_ptr )
      ReleaseSRWLockExclusive(writeLock.m_ptr);
    if ( v9 )
      v9->Release(v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x20u,
                           "internal\\Shell\\inc\\AgileProfferServiceImpl.h");
  }
  return result;
}
