/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e0e7d09da5736e967bfe1fa8d904e76a_@@@details@wil@@QEAA@XZ @ 0x18009EBE4
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload_::_1_::dtor$8 @ 0x1800A4380 (_Microsoft--Diagnostics--CSettingsManager--PerformNamespaceDownload_--_1_--dtor$8.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_e0e7d09da5736e967bfe1fa8d904e76a_>::~ScopeExitFn<_lambda_e0e7d09da5736e967bfe1fa8d904e76a_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x448,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v1);
      JUMPOUT(0x18009EC17LL);
    }
  }
}
