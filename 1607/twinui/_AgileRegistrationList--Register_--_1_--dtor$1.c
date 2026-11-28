/*
 * XREFs of _AgileRegistrationList::Register_::_1_::dtor$1 @ 0x1801F88CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AgileRegistrationList::Register_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((__int64 *)(a2 + 120));
}
