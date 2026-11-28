/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_08ea408a5a08c8dfcc2db6d7f16df8c4_@@@details@wil@@QEAA@XZ @ 0x1801B23D0
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$0 @ 0x1801B2F75 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_08ea408a5a08c8dfcc2db6d7f16df8c4_>::~ScopeExitFn<_lambda_08ea408a5a08c8dfcc2db6d7f16df8c4_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    CoUninitialize();
  }
}
