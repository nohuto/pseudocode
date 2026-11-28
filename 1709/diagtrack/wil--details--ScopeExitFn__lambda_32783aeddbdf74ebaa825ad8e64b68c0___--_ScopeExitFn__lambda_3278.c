/*
 * XREFs of wil::details::ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___::_ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___ @ 0x1800A2120
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800A95D0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$2 @ 0x1800AA0B8 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_32783aeddbdf74ebaa825ad8e64b68c0_::operator() @ 0x1800A242C (_lambda_32783aeddbdf74ebaa825ad8e64b68c0_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___::_ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_32783aeddbdf74ebaa825ad8e64b68c0_::operator()();
  }
  return result;
}
