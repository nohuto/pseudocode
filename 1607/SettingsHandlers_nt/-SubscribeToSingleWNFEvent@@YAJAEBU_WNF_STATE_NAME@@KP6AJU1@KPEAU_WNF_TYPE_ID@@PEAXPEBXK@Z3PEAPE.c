/*
 * XREFs of ?SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1801703D4
 * Callers:
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x180170338 (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 * Callees:
 *     <none>
 */

int __fastcall SubscribeToSingleWNFEvent(
        const struct _WNF_STATE_NAME *a1,
        ULONG a2,
        int (*a3)(struct _WNF_STATE_NAME, unsigned int, struct _WNF_TYPE_ID *, void *, const void *, unsigned int),
        void *a4,
        PVOID *SubscriptionHandle)
{
  int result; // eax
  int (*ChangeStamp)(struct _WNF_STATE_NAME, unsigned int, struct _WNF_TYPE_ID *, void *, const void *, unsigned int); // [rsp+60h] [rbp+18h] BYREF

  ChangeStamp = a3;
  result = RtlQueryWnfStateData(
             (PWNF_CHANGE_STAMP)&ChangeStamp,
             *a1,
             (PWNF_USER_CALLBACK)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::OnSingletonInit,
             0LL,
             0LL) | 0x10000000;
  if ( result >= 0 )
    return RtlSubscribeWnfStateChangeNotification(
             SubscriptionHandle,
             *a1,
             (WNF_CHANGE_STAMP)ChangeStamp,
             (PWNF_USER_CALLBACK)CLanguageFeaturesOnDemandSingleton::FeaturesOnDemandStateChangeCallback,
             a4,
             0LL,
             a2,
             0) | 0x10000000;
  return result;
}
