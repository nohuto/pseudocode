/*
 * XREFs of ??$RunSync@V_lambda_3d81d97a07dd2c8e5e486d2580f17f18_@@@CreationThreadDispatcher@@QEAAJV_lambda_3d81d97a07dd2c8e5e486d2580f17f18_@@@Z @ 0x180350E74
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7b59b12aa8f7cd658e23260ca234e3b0_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1803515D0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_7b59b12aa8f7cd658e23260ca234e3b0_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B4C7C (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801885DC (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_5ba3cbc171b3f57bf35a014abdb46dba_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_5ba3cbc171b3f57bf35a014abdb46dba_@@@Z @ 0x180350DB0 (--$CreateAsyncCallbackWithLambda@V_lambda_5ba3cbc171b3f57bf35a014abdb46dba_@@@@YA-AV-$ComPtr@UIA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync<_lambda_3d81d97a07dd2c8e5e486d2580f17f18_>(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h]
  volatile int *v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h]

  v10 = a2;
  v9 = 0LL;
  v2 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>((__int64 *)(a1 + 32), &v9);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v12 = v10;
    CreateAsyncCallbackWithLambda<_lambda_5ba3cbc171b3f57bf35a014abdb46dba_>(&v11);
    if ( v11 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      v3 = v6;
      if ( v6 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v11);
        goto LABEL_9;
      }
      v4 = (unsigned int)v6;
      v5 = 77LL;
    }
    else
    {
      v3 = -2147024882;
      v4 = 2147942414LL;
      v5 = 74LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v4);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (__int64)"Shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v2);
LABEL_9:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v9);
  return v3;
}
