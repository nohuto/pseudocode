/*
 * XREFs of _lambda_2222b67d32117af566a92650ebbd3d8c_::operator() @ 0x180286000
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2222b67d32117af566a92650ebbd3d8c__0__wistd::details::function_allocator_wistd::_Func_class_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180288BB0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2222b67d32117af566a92650ebbd3d8c__0__ea_180288BB0.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2222b67d32117af566a92650ebbd3d8c_::operator()(__int64 **a1)
{
  int v2; // eax
  unsigned int v3; // esi
  unsigned int v4; // ebx
  __int64 *v6; // rax
  __int64 *v7; // rbx
  __int64 *v8; // rcx
  __int64 v9; // rdi
  int v10; // eax
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)**a1 + 32LL))(**a1, &v12);
  v3 = 0;
  v4 = v2;
  if ( v2 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1);
    v6 = a1[1];
    v7 = *a1;
    v8 = *a1;
    v11 = v12;
    v9 = *v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, &v11, v7);
    if ( v10 < 0 )
      return (unsigned int)v10;
    return v3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x204,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
}
