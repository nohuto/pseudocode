/*
 * XREFs of ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180177960
 * Callers:
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator() @ 0x18017825C (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--operator().c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_85233daced2754a7fddcd112f49ee5d9__0__wistd::details::function_allocator_wistd::_Func_class_long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801794F0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_85233daced2754a7fddcd112f49ee5d9__0__ea_1801794F0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(
        AgileGitPtr *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveAppCrusher> > ptr)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)ptr.ptr_);
  return AgileGitPtr::CopyLocal(this, &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883, (void **)&ptr.ptr_->ptr_);
}
