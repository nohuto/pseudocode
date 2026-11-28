/*
 * XREFs of wil::details::ScopeExitFn__lambda_dd1b76a3c03a9841b36c3b4b76b2f682___::_ScopeExitFn__lambda_dd1b76a3c03a9841b36c3b4b76b2f682___ @ 0x180102550
 * Callers:
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x180102987 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_dd1b76a3c03a9841b36c3b4b76b2f682___::_ScopeExitFn__lambda_dd1b76a3c03a9841b36c3b4b76b2f682___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseServiceHandle(**(SC_HANDLE **)a1);
  }
  return result;
}
