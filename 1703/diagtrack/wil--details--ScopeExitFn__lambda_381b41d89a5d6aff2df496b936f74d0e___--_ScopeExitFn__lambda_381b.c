/*
 * XREFs of wil::details::ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___::_ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___ @ 0x18007B6C0
 * Callers:
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E5DDC (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     _lambda_381b41d89a5d6aff2df496b936f74d0e_::operator() @ 0x18007B72C (_lambda_381b41d89a5d6aff2df496b936f74d0e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___::_ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_381b41d89a5d6aff2df496b936f74d0e_::operator()();
  }
  return result;
}
