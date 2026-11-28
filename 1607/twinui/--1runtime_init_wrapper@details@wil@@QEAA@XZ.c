/*
 * XREFs of ??1runtime_init_wrapper@details@wil@@QEAA@XZ @ 0x1803C23B4
 * Callers:
 *     _std::_Func_impl_std::_Callable_obj__lambda_7770eaa4db02282d7c20dd61c9e4e141__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$0 @ 0x1803CD8B1 (_std--_Func_impl_std--_Callable_obj__lambda_7770eaa4db02282d7c20dd61c9e4e141__0__st_ea_1803CD8B1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::runtime_init_wrapper::~runtime_init_wrapper(wil::details::runtime_init_wrapper *this)
{
  RoUninitialize(this);
}
