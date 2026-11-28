/*
 * XREFs of wil::details::ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___::_ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___ @ 0x18007CF0C
 * Callers:
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18002C378 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CreatePushNotificationChannel_::_1_::dtor$3 @ 0x18008DEF7 (_Microsoft--Diagnostics--CSettingsManager--CreatePushNotificationChannel_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_b2e8d9146ba6911300ba1023f1749f30_::operator() @ 0x18007CFA8 (_lambda_b2e8d9146ba6911300ba1023f1749f30_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___::_ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_b2e8d9146ba6911300ba1023f1749f30_::operator()();
  }
  return result;
}
