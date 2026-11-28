/*
 * XREFs of ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x180022A50
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800254CC (-ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025570 (-ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025614 (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::NotifySettingUpdate(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  Microsoft::Diagnostics::CAsimovUploader::ConfigureRealtimeTimer(this, 0);
  Microsoft::Diagnostics::CAsimovUploader::ConfigureCostDeferredTimer(this, 0);
  if ( !*((_BYTE *)this + 8) )
    Microsoft::Diagnostics::CAsimovUploader::ConfigureNormalTimer(this, 0);
}
