/*
 * XREFs of ??0?$InvokeHelper@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@QEAA@AEBV_lambda_4b52c297514503922703149595c959d6_@@@Z @ 0x1804C7048
 * Callers:
 *     ??$InvokeAsync@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@QEBAJAEBV_lambda_4b52c297514503922703149595c959d6_@@@Z @ 0x1804C6FA8 (--$InvokeAsync@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@QEBAJAEBV_lambda_4b.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 */

__int64 __fastcall UIThreadInvoker::InvokeHelper<_lambda_4b52c297514503922703149595c959d6_>::InvokeHelper<_lambda_4b52c297514503922703149595c959d6_>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &UIThreadInvoker::InvokeHelper<_lambda_4b52c297514503922703149595c959d6_>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 16), (const struct AgileGitPtr *)(a2 + 8));
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  return a1;
}
