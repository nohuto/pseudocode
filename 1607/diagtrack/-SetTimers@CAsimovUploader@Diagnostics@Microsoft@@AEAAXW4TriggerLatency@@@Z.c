/*
 * XREFs of ?SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x18007C808
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000B520 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::SetTimers(
        Microsoft::Diagnostics::CAsimovUploader *a1,
        char a2)
{
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TurnOnCostDeferredTimer(a1);
    }
    else if ( a2 == 2 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer((void **)a1);
    }
  }
  else
  {
    Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer((void **)a1);
  }
}
