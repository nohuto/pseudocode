/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180006EB0
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1800068B0 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x1800069CC (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180006A5C (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180006FA0 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  rsize_t v4; // rdi
  wil::details_abi::heap_buffer *v5; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  void *v9; // rcx
  unsigned __int64 v10; // rax
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // rax
  _QWORD *v12; // r10
  _QWORD *v13; // rcx
  __int128 Source; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  *a2 = 0LL;
  v7 = 0LL;
  v8 = (*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4;
  if ( v8 )
  {
    v12 = *(_QWORD **)v5;
    v13 = *(_QWORD **)v5;
    while ( *v13 )
    {
      ++v7;
      v13 += 2;
      if ( v7 >= v8 )
        goto LABEL_2;
    }
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    *(_OWORD *)&v12[2 * v7] = Source;
    v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v7 + 1);
  }
  else
  {
LABEL_2:
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    if ( !wil::details_abi::heap_buffer::ensure(v5, 0x10uLL) )
      return;
    v9 = (void *)*((_QWORD *)v5 + 1);
    v10 = *((_QWORD *)v5 + 2);
    if ( (unsigned __int64)v9 < v10 )
      v4 = v10 - (_QWORD)v9;
    memcpy_s(v9, v4, &Source, 0x10uLL);
    *((_QWORD *)v5 + 1) += 16LL;
    v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v5 + 1) - *(_QWORD *)v5) >> 4);
  }
  *a2 = v11;
}
