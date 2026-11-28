/*
 * XREFs of wil::details::ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___::_ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___ @ 0x18000A600
 * Callers:
 *     ?CreatePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007F3D0 (-CreatePushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU.c)
 *     _Microsoft::Diagnostics::SettingsManager::CreatePushNotificationChannel_::_1_::dtor$3 @ 0x18007FAA7 (_Microsoft--Diagnostics--SettingsManager--CreatePushNotificationChannel_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_a711a4f8401a9e187da10ee746721a48_::operator() @ 0x18000A8C4 (_lambda_a711a4f8401a9e187da10ee746721a48_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___::_ScopeExitFn__lambda_a711a4f8401a9e187da10ee746721a48___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a711a4f8401a9e187da10ee746721a48_::operator()();
  }
  return result;
}
