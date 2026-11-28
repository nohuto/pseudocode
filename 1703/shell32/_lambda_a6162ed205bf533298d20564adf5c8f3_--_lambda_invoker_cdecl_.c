/*
 * XREFs of _lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_ @ 0x18006EE70
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18006CF40 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18006FDA4 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 * Callees:
 *     _lambda_395b8c38dee70e6dfe044506095802dc_::operator() @ 0x18006EE90 (_lambda_395b8c38dee70e6dfe044506095802dc_--operator().c)
 */

_BOOL8 __fastcall lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_(
        union wil_details_FeaturePropertyCache *a1,
        void *a2)
{
  return (unsigned __int8)lambda_395b8c38dee70e6dfe044506095802dc_::operator()(a2, a1) != 0;
}
