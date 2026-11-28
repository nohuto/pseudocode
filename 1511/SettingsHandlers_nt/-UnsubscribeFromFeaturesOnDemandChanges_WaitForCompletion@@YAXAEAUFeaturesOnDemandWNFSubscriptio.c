/*
 * XREFs of ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x180149AD4
 * Callers:
 *     ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x180128950 (-UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AE.c)
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1801499B0 (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 * Callees:
 *     ?UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180149AFC (-UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(struct _WNF_USER_SUBSCRIPTION **a1)
{
  UnsubscribeFromSingleWNFEvent_WaitForCompletion(a1 + 1);
  UnsubscribeFromSingleWNFEvent_WaitForCompletion(a1);
}
