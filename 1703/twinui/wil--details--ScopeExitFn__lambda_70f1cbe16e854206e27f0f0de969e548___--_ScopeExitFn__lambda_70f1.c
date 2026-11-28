/*
 * XREFs of wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___ @ 0x180255F38
 * Callers:
 *     _EnterpriseChromeManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1802569CB (_EnterpriseChromeManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1802561E0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return EnterpriseChromeManager::Destroy(*(EnterpriseChromeManager **)a1);
  }
  return result;
}
