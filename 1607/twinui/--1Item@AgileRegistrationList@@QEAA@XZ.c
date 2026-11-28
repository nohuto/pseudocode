/*
 * XREFs of ??1Item@AgileRegistrationList@@QEAA@XZ @ 0x180273620
 * Callers:
 *     _AgileRegistrationList::Register_::_1_::dtor$0 @ 0x1801F88C2 (_AgileRegistrationList--Register_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall AgileRegistrationList::Item::~Item(AgileRegistrationList::Item *this)
{
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((__int64 *)this + 1);
}
