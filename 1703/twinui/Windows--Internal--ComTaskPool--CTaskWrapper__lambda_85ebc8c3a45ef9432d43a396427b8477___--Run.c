/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run @ 0x180071C70
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___ @ 0x180071D00 (CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800734A0 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AB014 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B083C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run(
        __int64 a1)
{
  CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> v1; // xmm6
  AgileGitPtr *v2; // rcx
  HRESULT v3; // eax
  int v4; // eax
  HRESULT v6; // r9d
  unsigned int v7; // edx
  CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> lambda; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> > ptr; // [rsp+60h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> result; // [rsp+68h] [rbp+18h] BYREF

  v1 = *(CreationThreadDispatcher::RunSync::__l2::<lambda_5af91a37c3bc73bb033d76b4f3da741e> *)(a1 + 16);
  v2 = *(AgileGitPtr **)(a1 + 32);
  ptr.ptr_ = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(
         v2 + 4,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&ptr);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43u,
      "internal\\Shell\\inc\\creationthreaddispatcher.h",
      v3);
    return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *)&ptr);
  }
  lambda = v1;
  CreateAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e_(&result, &lambda);
  if ( !result.ptr_ )
  {
    v6 = -2147024882;
    v7 = 74;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "internal\\Shell\\inc\\creationthreaddispatcher.h", v6);
    goto LABEL_4;
  }
  v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *))ptr.ptr_->ptr_[3].__vftable)(ptr.ptr_);
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 77;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&result);
  return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *)&ptr);
}
