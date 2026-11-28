/*
 * XREFs of ??1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ @ 0x1801611CC
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$0 @ 0x180112348 (_AgileProfferServiceImpl--ProfferService_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AgileProfferServiceImpl::ServiceItem::~ServiceItem(AgileProfferServiceImpl::ServiceItem *this)
{
  IAgileReference *m_ptr; // rcx

  m_ptr = this->service.m_ptr;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
}
