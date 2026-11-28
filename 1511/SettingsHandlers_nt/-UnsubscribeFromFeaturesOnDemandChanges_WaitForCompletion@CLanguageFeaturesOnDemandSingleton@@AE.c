/*
 * XREFs of ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x180128950
 * Callers:
 *     ?OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ @ 0x180128210 (-OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ.c)
 * Callees:
 *     ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x180149AD4 (-UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscriptio.c)
 */

void __fastcall CLanguageFeaturesOnDemandSingleton::UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(
        CLanguageFeaturesOnDemandSingleton *this)
{
  struct _WNF_USER_SUBSCRIPTION **v1; // rcx

  v1 = (struct _WNF_USER_SUBSCRIPTION **)((char *)this + 224);
  if ( *v1 || v1[1] )
    UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(v1);
}
