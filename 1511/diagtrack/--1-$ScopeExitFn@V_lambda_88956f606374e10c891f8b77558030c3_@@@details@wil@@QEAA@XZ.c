/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_88956f606374e10c891f8b77558030c3_@@@details@wil@@QEAA@XZ @ 0x1800BFC64
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::dtor$1 @ 0x180091256 (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_88956f606374e10c891f8b77558030c3_::operator() @ 0x180006AA0 (_lambda_88956f606374e10c891f8b77558030c3_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_88956f606374e10c891f8b77558030c3_>::~ScopeExitFn<_lambda_88956f606374e10c891f8b77558030c3_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_88956f606374e10c891f8b77558030c3_::operator()(a1);
  }
}
