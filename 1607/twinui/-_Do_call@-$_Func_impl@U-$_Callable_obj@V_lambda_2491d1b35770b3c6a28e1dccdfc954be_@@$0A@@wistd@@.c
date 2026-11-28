/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBH@Z @ 0x180007370
 * Callers:
 *     _lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_ @ 0x180007310 (_lambda_99572f710870d967242ce0a5cb8d8509_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_9312a3c777e203575098d6389b131226_@@@Z @ 0x180007604 (--$CreateAsyncCallbackWithLambda@V_lambda_9312a3c777e203575098d6389b131226_@@@@YA-AV-$ComPtr@UIA.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B4C7C (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801885DC (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_2491d1b35770b3c6a28e1dccdfc954be_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        _DWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  bool v10; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v12; // [rsp+40h] [rbp+10h] BYREF
  __int64 v13; // [rsp+48h] [rbp+18h] BYREF

  v2 = *a2 == 0;
  v9 = *(_QWORD *)(a1 + 8);
  v12 = 0LL;
  v3 = *(_QWORD *)(v9 + 56) + 32LL;
  v10 = !v2;
  v4 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(v3, &v12);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v4,
      v9);
    return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v12);
  }
  CreateAsyncCallbackWithLambda<_lambda_9312a3c777e203575098d6389b131226_>(&v13, &v9);
  if ( !v13 )
  {
    v7 = 2147942414LL;
    v8 = 74LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v7,
      v9);
    goto LABEL_4;
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 77LL;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v13);
  return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v12);
}
