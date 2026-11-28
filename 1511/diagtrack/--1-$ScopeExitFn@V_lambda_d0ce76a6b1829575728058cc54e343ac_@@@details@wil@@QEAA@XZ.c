/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d0ce76a6b1829575728058cc54e343ac_@@@details@wil@@QEAA@XZ @ 0x1800C4D5C
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor$7 @ 0x18008FC1F (_Microsoft--Diagnostics--CSettingsManager--DownloadSettingsForNamespace_--_1_--dtor$7.c)
 * Callees:
 *     _lambda_d0ce76a6b1829575728058cc54e343ac_::operator() @ 0x180017470 (_lambda_d0ce76a6b1829575728058cc54e343ac_--operator().c)
 */

volatile __int64 *__fastcall wil::details::ScopeExitFn<_lambda_d0ce76a6b1829575728058cc54e343ac_>::~ScopeExitFn<_lambda_d0ce76a6b1829575728058cc54e343ac_>(
        __int64 a1)
{
  volatile __int64 *result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_d0ce76a6b1829575728058cc54e343ac_::operator()((volatile __int64 **)a1);
  }
  return result;
}
