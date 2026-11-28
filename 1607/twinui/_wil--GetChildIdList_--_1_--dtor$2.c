/*
 * XREFs of _wil::GetChildIdList_::_1_::dtor$2 @ 0x1802CF3B4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::GetChildIdList_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(a2 + 64);
}
