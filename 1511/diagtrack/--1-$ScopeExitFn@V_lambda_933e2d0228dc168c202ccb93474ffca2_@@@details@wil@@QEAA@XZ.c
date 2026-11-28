/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_933e2d0228dc168c202ccb93474ffca2_@@@details@wil@@QEAA@XZ @ 0x1800B9E90
 * Callers:
 *     _UploadEtlFilesMain_::_1_::dtor$0 @ 0x1800BAA5F (_UploadEtlFilesMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_933e2d0228dc168c202ccb93474ffca2_::operator() @ 0x1800B9F1C (_lambda_933e2d0228dc168c202ccb93474ffca2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_933e2d0228dc168c202ccb93474ffca2_>::~ScopeExitFn<_lambda_933e2d0228dc168c202ccb93474ffca2_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_933e2d0228dc168c202ccb93474ffca2_::operator()();
  }
  return result;
}
