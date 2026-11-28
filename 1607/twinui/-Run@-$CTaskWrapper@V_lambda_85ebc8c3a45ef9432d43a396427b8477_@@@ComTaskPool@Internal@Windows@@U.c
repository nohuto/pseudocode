/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B48C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@Z @ 0x1800B4958 (--$CreateAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@YA-AV-$ComPtr@UIA.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B4C7C (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801885DC (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>::Run(
        __int64 a1)
{
  __int128 v1; // xmm6
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v10; // [rsp+60h] [rbp+10h] BYREF
  __int64 v11; // [rsp+68h] [rbp+18h] BYREF

  v1 = *(_OWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  v10 = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(v2 + 32, &v10);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"Shell\\inc\\creationthreaddispatcher.h",
      (const char *)(unsigned int)v3,
      -2);
    return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v10);
  }
  v8 = v1;
  CreateAsyncCallbackWithLambda<_lambda_5af91a37c3bc73bb033d76b4f3da741e_>(&v11, &v8);
  if ( !v11 )
  {
    v6 = 2147942414LL;
    v7 = 74LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"Shell\\inc\\creationthreaddispatcher.h",
      (const char *)v6,
      -2);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 77LL;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v11);
  return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v10);
}
