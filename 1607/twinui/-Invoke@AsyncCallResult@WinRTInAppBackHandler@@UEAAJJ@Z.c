/*
 * XREFs of ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x1800071A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@Z @ 0x1800079B0 (--$CreateAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@YA-AV-$ComPtr@UIA.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B4C7C (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801885DC (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::Invoke(WinRTInAppBackHandler::AsyncCallResult *this, int a2)
{
  int v2; // edx
  char *v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  char *v11; // [rsp+20h] [rbp-10h] BYREF
  int v12; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v14; // [rsp+40h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+20h] BYREF

  if ( a2 == -2147467263 )
    v2 = 1;
  else
    v2 = a2 != 0 ? 2 : 0;
  v14 = 0LL;
  v3 = (char *)this - 24;
  v4 = *((_QWORD *)this + 4);
  v12 = v2;
  v11 = v3;
  v5 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(v4 + 32, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v5,
      (int)v11);
    goto LABEL_7;
  }
  CreateAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>(&v15, &v11);
  if ( !v15 )
  {
    v6 = -2147024882;
    v9 = 74LL;
    v10 = 2147942414LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v10,
      (int)v11);
    goto LABEL_6;
  }
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  v6 = v7;
  if ( v7 < 0 )
  {
    v10 = (unsigned int)v7;
    v9 = 77LL;
    goto LABEL_12;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v15);
LABEL_7:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v14);
  return v6;
}
