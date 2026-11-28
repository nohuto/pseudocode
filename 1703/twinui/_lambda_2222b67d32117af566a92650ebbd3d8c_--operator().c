/*
 * XREFs of _lambda_2222b67d32117af566a92650ebbd3d8c_::operator() @ 0x1804CE228
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2222b67d32117af566a92650ebbd3d8c__0__wistd::details::function_allocator_wistd::_Func_class_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1804CF830 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2222b67d32117af566a92650ebbd3d8c__0__wistd--detai.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2222b67d32117af566a92650ebbd3d8c_::operator()(Microsoft::WRL::ComPtr<ITaskService> **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // esi
  unsigned int v4; // ebx
  Microsoft::WRL::ComPtr<ITaskService> *v6; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v7; // rbx
  Microsoft::WRL::ComPtr<ITaskService> *v8; // rcx
  ITaskService *ptr; // rdi
  int v10; // eax
  _GUID v11; // [rsp+20h] [rbp-38h] BYREF
  _GUID uniqueId; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = ((__int64 (__fastcall *)(ITaskService *, _GUID *))(*a1)->ptr_->GetTypeInfo)((*a1)->ptr_, &uniqueId);
  v3 = 0;
  v4 = v2;
  if ( v2 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1);
    v6 = a1[1];
    v7 = *a1;
    v8 = *a1;
    v11 = uniqueId;
    ptr = v6->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v10 = ((__int64 (__fastcall *)(ITaskService *, _GUID *, Microsoft::WRL::ComPtr<ITaskService> *))ptr->Invoke)(
            ptr,
            &v11,
            v7);
    if ( v10 < 0 )
      return (unsigned int)v10;
    return v3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x204u,
      "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      v2);
    return v4;
  }
}
