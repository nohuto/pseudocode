/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_eec70a7c2af045fdf38e9f41c1411cb8_@@@details@wil@@QEAA@XZ @ 0x1801866B0
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$1 @ 0x180186CB7 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_eec70a7c2af045fdf38e9f41c1411cb8_>::~ScopeExitFn<_lambda_eec70a7c2af045fdf38e9f41c1411cb8_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return OmaDmFreeAcctInfo(*(_QWORD *)a1);
  }
  return result;
}
