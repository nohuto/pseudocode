/*
 * XREFs of _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x1802CEF13
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::GetAbsoluteIdList_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(a2 + 48);
}
