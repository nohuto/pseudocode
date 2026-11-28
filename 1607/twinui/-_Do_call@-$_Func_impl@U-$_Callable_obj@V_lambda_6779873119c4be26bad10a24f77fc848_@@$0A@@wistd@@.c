/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@2@U62@U62@U62@U62@@wistd@@UEAAX$$QEAPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@$$QEAK@Z @ 0x18053D900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??$QueueTask@V_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@Z @ 0x18053D0A4 (--$QueueTask@V_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

_DWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_6779873119c4be26bad10a24f77fc848_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        _DWORD **a2,
        int *a3)
{
  _DWORD *result; // rax
  bool v4; // dl
  int v5; // r9d
  const struct AgileGitPtr *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  char v9; // [rsp+40h] [rbp+18h] BYREF

  result = *a2;
  v4 = 0;
  v5 = *a3;
  if ( *a3 )
  {
    result += 2;
    while ( 1 )
    {
      --v5;
      if ( v4 )
        break;
      v4 = *result != 0;
      result += 4;
      if ( !v5 )
      {
        if ( !v4 )
          return result;
        break;
      }
    }
    v6 = AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v9, (const struct AgileGitPtr *)(a1 + 8));
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v8, v6);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_a4f3e3c832ae42c69478f2b15480a62b_>(v7, &v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    return (_DWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
  }
  return result;
}
