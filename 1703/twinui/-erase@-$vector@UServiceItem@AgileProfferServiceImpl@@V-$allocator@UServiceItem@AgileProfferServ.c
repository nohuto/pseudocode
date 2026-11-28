/*
 * XREFs of ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x1803111D4
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x1803106A0 (-RevokeService@AgileProfferServiceImpl@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::erase(
        std::vector<AgileProfferServiceImpl::ServiceItem> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > _Where)
{
  AgileProfferServiceImpl::ServiceItem *Mylast; // r15
  AgileProfferServiceImpl::ServiceItem *v4; // rsi
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *p_service; // rdi
  IAgileReference *m_ptr; // rax
  IAgileReference *v10; // rcx
  AgileProfferServiceImpl::ServiceItem *v11; // rsi
  wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *i; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *v13; // rax

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    p_service = &_Where._Ptr->service;
    do
    {
      *(_GUID *)&p_service[-3].m_ptr = v4->id;
      LODWORD(p_service[-1].m_ptr) = p_service[3].m_ptr;
      m_ptr = p_service[4].m_ptr;
      p_service[4].m_ptr = 0LL;
      v10 = p_service->m_ptr;
      p_service->m_ptr = m_ptr;
      if ( v10 )
        v10->Release(v10);
      ++v4;
      p_service += 4;
    }
    while ( v4 != Mylast );
  }
  v11 = this->_Mylast;
  for ( i = (wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&v11[-1];
        i != (wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)v11;
        i += 4 )
  {
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(i + 3);
  }
  --this->_Mylast;
  v13 = result;
  result->_Ptr = _Where._Ptr;
  return v13;
}
