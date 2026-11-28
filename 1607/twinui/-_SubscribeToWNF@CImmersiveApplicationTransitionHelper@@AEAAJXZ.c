/*
 * XREFs of ?_SubscribeToWNF@CImmersiveApplicationTransitionHelper@@AEAAJXZ @ 0x180173CF0
 * Callers:
 *     ?Initialize@CImmersiveApplicationTransitionHelper@@UEAAJPEAUIServiceProvider@@@Z @ 0x180173DA0 (-Initialize@CImmersiveApplicationTransitionHelper@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CImmersiveApplicationTransitionHelper::_SubscribeToWNF(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         CImmersiveApplicationTransitionHelper::ImmersiveLauncherWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 10,
           WNF_IMSN_LAUNCHERVISIBILITY,
           ChangeStamp,
           CImmersiveApplicationTransitionHelper::ImmersiveLauncherWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
  return v2 | 0x10000000;
}
