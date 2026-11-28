/*
 * XREFs of ?CanUseAuthenciatedProxy@CAuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180086970
 * Callers:
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::CanUseAuthenciatedProxy(
        Microsoft::Diagnostics::CAuthorizationInfo *this)
{
  return (*(_DWORD *)this >> 8) & 1;
}
