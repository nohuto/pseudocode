/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_2abae905e6ae1548a867f811c4fa9a77_@@@details@wil@@QEAA@XZ @ 0x18009EB44
 * Callers:
 *     ?CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A0554 (-CreatePushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CreatePushNotificationChannel_::_1_::dtor$3 @ 0x1800A0C43 (_Microsoft--Diagnostics--CSettingsManager--CreatePushNotificationChannel_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_2abae905e6ae1548a867f811c4fa9a77_::operator() @ 0x18009F204 (_lambda_2abae905e6ae1548a867f811c4fa9a77_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>::~ScopeExitFn<_lambda_2abae905e6ae1548a867f811c4fa9a77_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_2abae905e6ae1548a867f811c4fa9a77_::operator()();
  }
  return result;
}
