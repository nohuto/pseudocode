/*
 * XREFs of wil::details::ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___::_ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___ @ 0x1800A2138
 * Callers:
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800AB170 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_1_::dtor$0 @ 0x1800AB513 (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_3511bba33875dee5abae145a612ed619_::operator() @ 0x1800A24B0 (_lambda_3511bba33875dee5abae145a612ed619_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___::_ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_3511bba33875dee5abae145a612ed619_::operator()();
  }
  return result;
}
