/*
 * XREFs of ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x180167E9C
 * Callers:
 *     ?OnSingletonInit@CLanguageFeaturesOnDemandSingleton@@MEAAJXZ @ 0x18011A860 (-OnSingletonInit@CLanguageFeaturesOnDemandSingleton@@MEAAJXZ.c)
 * Callees:
 *     ?SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180167F3C (-SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPE.c)
 *     ?UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180167FC0 (-UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z.c)
 */

__int64 __fastcall SubscribeToFeaturesOnDemandChanges(__int64 a1, __int64 a2, void *a3, _OWORD *a4)
{
  unsigned int WnfSerializationGroup; // ebp
  int (*v7)(struct _WNF_STATE_NAME, unsigned int, struct _WNF_TYPE_ID *, void *, const void *, unsigned int); // r8
  int v8; // ebx
  int (*v9)(struct _WNF_STATE_NAME, unsigned int, struct _WNF_TYPE_ID *, void *, const void *, unsigned int); // r8
  __int64 result; // rax
  struct _WNF_USER_SUBSCRIPTION *v11[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)v11 = 0LL;
  WnfSerializationGroup = RtlAllocateWnfSerializationGroup();
  v8 = SubscribeToSingleWNFEvent(&WNF_FOD_STATE_CHANGE, WnfSerializationGroup, v7, a3, v11);
  if ( v8 < 0
    || (v8 = SubscribeToSingleWNFEvent(&WNF_LANG_FOD_INSTALLATION_STARTED, WnfSerializationGroup, v9, a3, &v11[1]),
        v8 < 0) )
  {
    UnsubscribeFromSingleWNFEvent_WaitForCompletion(&v11[1]);
    UnsubscribeFromSingleWNFEvent_WaitForCompletion(v11);
  }
  result = (unsigned int)v8;
  *a4 = *(_OWORD *)v11;
  return result;
}
