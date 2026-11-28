/*
 * XREFs of _CopyAllHiddenData_::_1_::dtor$2_0 @ 0x1802CE287
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyAllHiddenData_::_1_::dtor_2_0(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(a2 + 40);
}
