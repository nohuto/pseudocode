/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_d300e846e7c8c1760543b5a30f1e2d9d__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy @ 0x180485FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_d300e846e7c8c1760543b5a30f1e2d9d__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy(
        _QWORD *_Where,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *a2)
{
  if ( !a2 )
    __fastfail(7u);
  a2->ptr_ = (IAppLayoutItem *)wistd::_Func_impl_wistd::_Callable_obj__lambda_d300e846e7c8c1760543b5a30f1e2d9d__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
  a2[1].ptr_ = (IAppLayoutItem *)_Where[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a2 + 1);
  a2[2].ptr_ = (IAppLayoutItem *)_Where[2];
  return a2;
}
