/*
 * XREFs of ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18008F98C
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18008FCE0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006FE28 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x18008DDD4 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV-$unique_any_t@.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18008FFEC (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  unsigned __int64 Ptr; // r8
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // rax
  __int128 v12; // [rsp+28h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( LOBYTE(this->Ptr) )
  {
    wil::srwlock::lock_exclusive(this + 4, &SRWLock);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      &this[12].Ptr,
      (const struct __WIL__WNF_TYPE_ID *)0x418A073AA3BC7C75LL,
      this);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      &this[13].Ptr,
      (const struct __WIL__WNF_TYPE_ID *)0x418A073AA3BC88F5LL,
      this);
    v9 = 0LL;
    if ( (((char *)this[15].Ptr - (char *)this[14].Ptr) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      Ptr = (unsigned __int64)this[14].Ptr;
      v10 = (_QWORD *)Ptr;
      while ( *v10 )
      {
        ++v9;
        v10 += 2;
        if ( v9 >= ((unsigned __int64)this[15].Ptr - Ptr) >> 4 )
          goto LABEL_8;
      }
      *(_QWORD *)&v12 = a3;
      *((_QWORD *)&v12 + 1) = a4;
      *(_OWORD *)(Ptr + 16 * v9) = v12;
      v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v9 + 1);
    }
    else
    {
LABEL_8:
      *(_QWORD *)&v12 = a3;
      *((_QWORD *)&v12 + 1) = a4;
      if ( !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&this[14], &v12, Ptr) )
        goto LABEL_11;
      v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)((char *)this[15].Ptr - (char *)this[14].Ptr) >> 4);
    }
    *a2 = v11;
LABEL_11:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
