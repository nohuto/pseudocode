/*
 * XREFs of ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005E930
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$3 @ 0x180112354 (_AgileProfferServiceImpl--ProfferService_--_1_--dtor$3.c)
 *     _AgileProfferServiceImpl::QueryService_::_1_::dtor$0 @ 0x1801123C0 (_AgileProfferServiceImpl--QueryService_--_1_--dtor$0.c)
 *     _AgileProfferServiceImpl::RevokeService_::_1_::dtor$0 @ 0x1802E36A8 (_AgileProfferServiceImpl--RevokeService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *this)
{
  IAgileReference *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
}
