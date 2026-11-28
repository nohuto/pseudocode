/*
 * XREFs of sub_18058F13C @ 0x18058F13C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_64658f70707a7624ec4dd3ef840ba60c_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x180590AA0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_64658f70707a7624ec4dd3ef840ba60c_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18058F13C(__int64 **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // rsi
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF
  BOOL v11[4]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)**a1 + 32LL))(**a1, v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 563LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(*a1);
  v6 = a1[1];
  v7 = *a1;
  v8 = *a1;
  *(_OWORD *)SecuritySet = *(_OWORD *)v11;
  v9 = *v6;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v8);
  v2 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, SecuritySet, v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 566LL;
    goto LABEL_3;
  }
  return 0LL;
}
