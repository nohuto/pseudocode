/*
 * XREFs of ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180060514
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18005FBE0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x18005FE20 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV-$unique_any_t@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800617EC (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rax
  _QWORD *v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)this )
  {
    wil::srwlock::lock_exclusive((char *)this + 32, &SRWLock);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      (_QWORD *)this + 12,
      (const struct __WIL__WNF_TYPE_ID *)0x418A073AA3BC7C75LL,
      this);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      (_QWORD *)this + 13,
      (const struct __WIL__WNF_TYPE_ID *)0x418A073AA3BC88F5LL,
      this);
    v9 = 0LL;
    if ( ((*((_QWORD *)this + 15) - *((_QWORD *)this + 14)) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v8 = *((_QWORD *)this + 14);
      v11 = (_QWORD *)v8;
      while ( *v11 )
      {
        ++v9;
        v11 += 2;
        if ( v9 >= (*((_QWORD *)this + 15) - v8) >> 4 )
          goto LABEL_3;
      }
      *(_QWORD *)&v12 = a3;
      *((_QWORD *)&v12 + 1) = a4;
      *(_OWORD *)(v8 + 16 * v9) = v12;
      v10 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v9 + 1);
    }
    else
    {
LABEL_3:
      *(_QWORD *)&v12 = a3;
      *((_QWORD *)&v12 + 1) = a4;
      if ( !wil::details_abi::heap_buffer::push_back(
              (wil::details::FeatureStateManager *)((char *)this + 112),
              &v12,
              v8) )
        goto LABEL_6;
      v10 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 15) - *((_QWORD *)this + 14)) >> 4);
    }
    *a2 = v10;
LABEL_6:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
