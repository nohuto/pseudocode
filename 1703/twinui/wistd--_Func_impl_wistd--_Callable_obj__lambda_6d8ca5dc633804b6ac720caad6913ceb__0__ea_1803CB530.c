/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_6d8ca5dc633804b6ac720caad6913ceb__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy @ 0x1803CB530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_6d8ca5dc633804b6ac720caad6913ceb__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Copy(
        _QWORD *_Where,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *a2)
{
  if ( !a2 )
    __fastfail(7u);
  a2->ptr_ = (IAppLayoutItem *)wistd::_Func_impl_wistd::_Callable_obj__lambda_6d8ca5dc633804b6ac720caad6913ceb__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
  a2[1].ptr_ = (IAppLayoutItem *)_Where[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a2 + 1);
  a2[2].ptr_ = (IAppLayoutItem *)_Where[2];
  return a2;
}
