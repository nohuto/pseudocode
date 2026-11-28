/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c8df6da8249597e495998e63de5c7fc4_@@@details@wil@@QEAA@XZ @ 0x1800BE470
 * Callers:
 *     _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$1 @ 0x1800BE928 (_Microsoft--Diagnostics--CWERLoggerBase--CreateReport_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall wil::details::ScopeExitFn<_lambda_c8df6da8249597e495998e63de5c7fc4_>::~ScopeExitFn<_lambda_c8df6da8249597e495998e63de5c7fc4_>(
        __int64 a1)
{
  RPC_STATUS result; // eax
  RPC_WSTR *v2; // rcx

  result = 0;
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v2 = *(RPC_WSTR **)a1;
    if ( *v2 )
      return RpcStringFreeW(v2);
  }
  return result;
}
