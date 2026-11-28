/*
 * XREFs of ?_RegisterForLauncherVisibilityNotifications@CImmersiveMode@@AEAAJXZ @ 0x1800B6FCC
 * Callers:
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800B7990 (-CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CImmersiveMode::_RegisterForLauncherVisibilityNotifications(PVOID *CallbackContext)
{
  int v2; // eax
  signed int result; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         CImmersiveMode::ImmersiveLauncherWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 41,
           WNF_IMSN_LAUNCHERVISIBILITY,
           ChangeStamp,
           CImmersiveMode::ImmersiveLauncherWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
  result = RtlNtStatusToDosError(v2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
