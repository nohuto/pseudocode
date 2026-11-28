/*
 * XREFs of ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x1800CB9DC
 * Callers:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x1800CB92C (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThr.c)
 * Callees:
 *     ??$MakeAndInitialize@VAsyncCallbackDispatcher@@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIAsyncCallbackDispatcher@@@Z @ 0x1800B4670 (--$MakeAndInitialize@VAsyncCallbackDispatcher@@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft.c)
 *     ??$Initialize@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Z @ 0x1800B4B7C (--$Initialize@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIAsyncCallbackDispatch.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801885DC (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RuntimeClassInitialize(IAgileReference **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v7);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<AsyncCallbackDispatcher,IAsyncCallbackDispatcher>((__int64 *)&v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 57LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"Shell\\inc\\creationthreaddispatcher.h",
      (const char *)(unsigned int)v2,
      -2);
    goto LABEL_3;
  }
  v2 = AgileGitPtr::Initialize<IAsyncCallbackDispatcher>(this + 4, &v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 58LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v7);
  return v3;
}
