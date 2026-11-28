/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5cfd3f0af95211bcf00df36e1e99671e_@@@details@wil@@QEAA@XZ @ 0x1803497F8
 * Callers:
 *     __lambda_adc5d608e06d2a5292faecf71f8452e5_::operator()_::_1_::dtor$0 @ 0x180349ABC (__lambda_adc5d608e06d2a5292faecf71f8452e5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5cfd3f0af95211bcf00df36e1e99671e_::operator() @ 0x180349870 (_lambda_5cfd3f0af95211bcf00df36e1e99671e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_5cfd3f0af95211bcf00df36e1e99671e_>::~ScopeExitFn<_lambda_5cfd3f0af95211bcf00df36e1e99671e_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_5cfd3f0af95211bcf00df36e1e99671e_::operator()();
  }
  return result;
}
