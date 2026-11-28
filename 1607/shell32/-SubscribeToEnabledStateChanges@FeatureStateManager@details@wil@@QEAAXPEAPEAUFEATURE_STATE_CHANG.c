/*
 * XREFs of ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18003AE8C
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@CA?AW4CachedFeatureEnabledState@details@2@_N@Z @ 0x18003C604 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@C.c)
 *     ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x18003EAA4 (-IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z.c)
 * Callees:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x18003ACA8 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18003C1C0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  const struct __WIL__WNF_TYPE_ID *v8; // rdx
  const void *v9; // r8
  unsigned __int64 v10; // r9
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v13; // rax
  __int128 v14; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)this )
  {
    wil::srwlock::lock_exclusive((char *)this + 32, &SRWLock);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(this, v8, v9);
    v10 = 0LL;
    if ( ((*((_QWORD *)this + 14) - *((_QWORD *)this + 13)) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v11 = (_QWORD *)*((_QWORD *)this + 13);
      v12 = v11;
      while ( *v12 )
      {
        ++v10;
        v12 += 2;
        if ( v10 >= (*((_QWORD *)this + 14) - (_QWORD)v11) >> 4 )
          goto LABEL_6;
      }
      *(_QWORD *)&v14 = a3;
      *((_QWORD *)&v14 + 1) = a4;
      *(_OWORD *)&v11[2 * v10] = v14;
      v13 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v10 + 1);
    }
    else
    {
LABEL_6:
      *(_QWORD *)&v14 = a3;
      *((_QWORD *)&v14 + 1) = a4;
      if ( wil::details_abi::heap_buffer::push_back(
             (wil::details::FeatureStateManager *)((char *)this + 104),
             &v14,
             0x10uLL) )
      {
        goto LABEL_7;
      }
      v13 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 14) - *((_QWORD *)this + 13)) >> 4);
    }
    *a2 = v13;
LABEL_7:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
