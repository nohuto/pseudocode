/*
 * XREFs of ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CD58 (-ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CDF8 (-ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CE9C (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::NotifySettingUpdate(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  Microsoft::Diagnostics::CAsimovUploader::ConfigureRealtimeTimer(this, 0);
  Microsoft::Diagnostics::CAsimovUploader::ConfigureCostDeferredTimer(this, 0);
  if ( !*((_BYTE *)this + 8) )
    Microsoft::Diagnostics::CAsimovUploader::ConfigureNormalTimer(this, 0);
}
