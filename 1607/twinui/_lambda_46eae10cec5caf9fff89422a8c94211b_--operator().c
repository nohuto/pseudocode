/*
 * XREFs of _lambda_46eae10cec5caf9fff89422a8c94211b_::operator() @ 0x1801A8350
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_46eae10cec5caf9fff89422a8c94211b_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x1801A8340 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_46eae10cec5caf9fff89422a8c94211b_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_46eae10cec5caf9fff89422a8c94211b_::operator()(__int64 **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rdi
  __int64 v9; // rdx
  int v10[4]; // [rsp+20h] [rbp-38h] BYREF
  int v11[4]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)**a1 + 32LL))(**a1, v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 490LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1);
    v4 = a1[1];
    v5 = *a1;
    v6 = *a1;
    *(_OWORD *)v10 = *(_OWORD *)v11;
    v7 = *v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    v2 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v10, v5);
    v3 = v2;
    if ( v2 >= 0 )
      return 0LL;
    v9 = 493LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
