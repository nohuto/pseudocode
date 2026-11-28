/*
 * XREFs of ?UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180170484
 * Callers:
 *     ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x18017045C (-UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscriptio.c)
 * Callees:
 *     <none>
 */

void __fastcall UnsubscribeFromSingleWNFEvent_WaitForCompletion(struct _WNF_USER_SUBSCRIPTION **a1)
{
  __int64 v2; // rcx

  v2 = (__int64)*a1;
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *a1 = 0LL;
  }
}
