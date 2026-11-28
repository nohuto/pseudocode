/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_6ba53e0cb5969505d7198395c595aab0_@@@details@wil@@QEAA@XZ @ 0x180186644
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$0 @ 0x180187280 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_6ba53e0cb5969505d7198395c595aab0_>::~ScopeExitFn<_lambda_6ba53e0cb5969505d7198395c595aab0_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    CoUninitialize();
  }
}
