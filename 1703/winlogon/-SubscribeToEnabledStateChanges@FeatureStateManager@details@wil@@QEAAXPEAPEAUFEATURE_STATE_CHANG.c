/*
 * XREFs of ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14005E07C
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14005E440 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x140051AE0 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV-$unique_any_t@.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x14005E768 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  RTL_SRWLOCK *v8; // rdi
  unsigned __int64 Ptr; // r8
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v12; // rax
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( LOBYTE(this->Ptr) )
  {
    v8 = this + 4;
    AcquireSRWLockExclusive(this + 4);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      &this[12].Ptr,
      (const struct __WIL__WNF_TYPE_ID *)0x418A073AA3BC7C75LL,
      this);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      &this[13].Ptr,
      (const struct __WIL__WNF_TYPE_ID *)0x418A073AA3BC88F5LL,
      this);
    v10 = 0LL;
    if ( (((char *)this[15].Ptr - (char *)this[14].Ptr) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      Ptr = (unsigned __int64)this[14].Ptr;
      v11 = (_QWORD *)Ptr;
      while ( *v11 )
      {
        ++v10;
        v11 += 2;
        if ( v10 >= ((unsigned __int64)this[15].Ptr - Ptr) >> 4 )
          goto LABEL_6;
      }
      *(_QWORD *)&v13 = a3;
      *((_QWORD *)&v13 + 1) = a4;
      *(_OWORD *)(Ptr + 16 * v10) = v13;
      v12 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v10 + 1);
    }
    else
    {
LABEL_6:
      *(_QWORD *)&v13 = a3;
      *((_QWORD *)&v13 + 1) = a4;
      if ( !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&this[14], &v13, Ptr) )
        goto LABEL_9;
      v12 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)((char *)this[15].Ptr - (char *)this[14].Ptr) >> 4);
    }
    *a2 = v12;
LABEL_9:
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
  }
}
