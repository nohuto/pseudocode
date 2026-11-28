/*
 * XREFs of wil::details::ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___::_ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___ @ 0x1800F6120
 * Callers:
 *     ?TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800FA7E0 (-TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::TenantForceUpload_::_1_::dtor$0 @ 0x1800FABFF (_Microsoft--Diagnostics--CUtcApiManager--TenantForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b489d8212a820853b0037569c9a9a80a_::operator() @ 0x1800F6818 (_lambda_b489d8212a820853b0037569c9a9a80a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___::_ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_b489d8212a820853b0037569c9a9a80a_::operator()();
  }
  return result;
}
