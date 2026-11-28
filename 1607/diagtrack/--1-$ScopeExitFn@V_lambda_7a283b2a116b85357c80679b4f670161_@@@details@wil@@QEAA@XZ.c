/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7a283b2a116b85357c80679b4f670161_@@@details@wil@@QEAA@XZ @ 0x18009EB64
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload_::_1_::dtor$11 @ 0x1800A4398 (_Microsoft--Diagnostics--CSettingsManager--PerformNamespaceDownload_--_1_--dtor$11.c)
 * Callees:
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001E5EC (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_7a283b2a116b85357c80679b4f670161_>::~ScopeExitFn<_lambda_7a283b2a116b85357c80679b4f670161_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(*(Microsoft::Diagnostics::CSettingsEndpoint **)a1);
  }
  return result;
}
