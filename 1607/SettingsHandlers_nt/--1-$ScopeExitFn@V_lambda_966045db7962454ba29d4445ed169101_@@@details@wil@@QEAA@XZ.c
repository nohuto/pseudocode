/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_966045db7962454ba29d4445ed169101_@@@details@wil@@QEAA@XZ @ 0x1801B23F0
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$1 @ 0x1801B29F7 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_966045db7962454ba29d4445ed169101_>::~ScopeExitFn<_lambda_966045db7962454ba29d4445ed169101_>(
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
