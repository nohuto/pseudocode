/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f066ee5c5367f121ee3eb5f7d5278925_@@@details@wil@@QEAA@XZ @ 0x180026E28
 * Callers:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 *     __lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator()_::_1_::dtor$8 @ 0x1801F330B (__lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     _lambda_f066ee5c5367f121ee3eb5f7d5278925_::operator() @ 0x180289068 (_lambda_f066ee5c5367f121ee3eb5f7d5278925_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_f066ee5c5367f121ee3eb5f7d5278925_>::~ScopeExitFn<_lambda_f066ee5c5367f121ee3eb5f7d5278925_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_f066ee5c5367f121ee3eb5f7d5278925_::operator()();
  }
  return lambda_f066ee5c5367f121ee3eb5f7d5278925_::__lambda_f066ee5c5367f121ee3eb5f7d5278925_(a1);
}
