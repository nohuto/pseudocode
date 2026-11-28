/*
 * XREFs of wil::details::ScopeExitFn__lambda_4b6aede906526c54d2596e60cf852b9a___::_ScopeExitFn__lambda_4b6aede906526c54d2596e60cf852b9a___ @ 0x18007C660
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$1 @ 0x1800813B3 (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::UtcWatchdog *__fastcall wil::details::ScopeExitFn__lambda_4b6aede906526c54d2596e60cf852b9a___::_ScopeExitFn__lambda_4b6aede906526c54d2596e60cf852b9a___(
        __int64 a1)
{
  Microsoft::Diagnostics::UtcWatchdog *result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    result = xmmword_18026EB88;
    _InterlockedExchange64((volatile __int64 *)xmmword_18026EB88 + 33, 0LL);
  }
  return result;
}
