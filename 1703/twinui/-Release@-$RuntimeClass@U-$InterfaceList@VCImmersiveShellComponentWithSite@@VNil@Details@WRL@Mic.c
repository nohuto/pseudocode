/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3690
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A1080 (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::__Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_ @ 0x1800A2284 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__ea_1800A2284.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::__Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_ @ 0x1800A23CC (wistd--_Func_impl_wistd--_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__ea_1800A23CC.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x1800A2A2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VStoreFrontHelper@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A3EC8 (--$MakeAndInitialize@VStoreFrontHelper@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180137F10 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@De_ea_180137F10.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180137F20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@De_ea_180137F20.c)
 *     ??1?$ComPtr@VTouchpadGestureComponent@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B174 (--1-$ComPtr@VTouchpadGestureComponent@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 16) + 64LL))(v2 + 16, v1 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
