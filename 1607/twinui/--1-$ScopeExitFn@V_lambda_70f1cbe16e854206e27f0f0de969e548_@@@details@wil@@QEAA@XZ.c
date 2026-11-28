/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_70f1cbe16e854206e27f0f0de969e548_@@@details@wil@@QEAA@XZ @ 0x180351D84
 * Callers:
 *     _EnterpriseChromeManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x180352833 (_EnterpriseChromeManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180352110 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_70f1cbe16e854206e27f0f0de969e548_>::~ScopeExitFn<_lambda_70f1cbe16e854206e27f0f0de969e548_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return EnterpriseChromeManager::Destroy(*(EnterpriseChromeManager **)a1);
  }
  return result;
}
