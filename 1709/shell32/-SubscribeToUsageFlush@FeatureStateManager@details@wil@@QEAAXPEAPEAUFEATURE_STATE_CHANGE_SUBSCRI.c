/*
 * XREFs of ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180045470
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180044ED0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800442D0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180044AF8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x180045274 (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSC.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800452F0 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 */

void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  rsize_t v3; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbp
  RTL_SRWLOCK *v10; // rbp
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // r14
  RTL_SRWLOCK *v12; // r14
  wil::details_abi::heap_buffer *v13; // rbx
  unsigned __int64 v14; // rdx
  _QWORD *v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  void *v20; // rcx
  unsigned __int64 v21; // rax
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v22; // rax
  DWORD LastError; // r12d
  _QWORD *v24; // r9
  __int128 Source; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  if ( *(_BYTE *)this )
  {
    if ( !*((_QWORD *)this + 3) )
    {
      if ( !*((_QWORD *)this + 2) )
      {
        v7 = *((_QWORD *)this + 1);
        *(_QWORD *)&Source = 0LL;
        if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v7, &Source) >= 0
          && !*((_QWORD *)this + 2) )
        {
          *((_QWORD *)this + 2) = Source;
        }
      }
      v8 = *((_QWORD *)this + 2);
      v9 = v8 + 32;
      if ( !v8 )
        v9 = 0LL;
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      if ( !*((_QWORD *)this + 3) )
        *((_QWORD *)this + 3) = v9;
      if ( this != (wil::details::FeatureStateManager *)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    if ( *((_QWORD *)this + 3) )
    {
      v10 = (RTL_SRWLOCK *)((char *)this + 32);
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      if ( !*((_QWORD *)this + 9) && *((_QWORD *)this + 3) )
      {
        v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)*((_QWORD *)this + 9);
        if ( v11 )
        {
          LastError = GetLastError();
          if ( *(&lpMem + 1) )
            wil::details_abi::SubscriptionList::Unsubscribe(
              (LPCRITICAL_SECTION)*(&lpMem + 1) + 5,
              (PSRWLOCK)*(&lpMem + 1),
              v11);
          SetLastError(LastError);
        }
        *((_QWORD *)this + 9) = 0LL;
        v12 = (RTL_SRWLOCK *)*((_QWORD *)this + 3);
        AcquireSRWLockExclusive(v12);
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&v12[25],
          (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 9,
          lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_,
          this);
        if ( v12 )
          ReleaseSRWLockExclusive(v12);
      }
      v13 = (wil::details::FeatureStateManager *)((char *)this + 192);
      *a2 = 0LL;
      v14 = 0LL;
      v15 = *(_QWORD **)v13;
      v16 = (*((_QWORD *)v13 + 1) - *(_QWORD *)v13) >> 4;
      if ( v16 )
      {
        v24 = *(_QWORD **)v13;
        while ( *v24 )
        {
          ++v14;
          v24 += 2;
          if ( v14 >= v16 )
            goto LABEL_20;
        }
        Source = (unsigned __int64)a3;
        *(_OWORD *)&v15[2 * v14] = (unsigned __int64)a3;
        v22 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v14 + 1);
      }
      else
      {
LABEL_20:
        v17 = *((_QWORD *)v13 + 1) - *(_QWORD *)v13 + 16LL;
        v18 = *((_QWORD *)v13 + 2) - (_QWORD)v15;
        Source = (unsigned __int64)a3;
        if ( v17 >= v18 )
        {
          v19 = 2 * v18;
          if ( v19 <= 0x10 )
            v19 = 16LL;
          if ( !wil::details_abi::heap_buffer::reserve(v13, v19) )
            goto LABEL_28;
        }
        v20 = (void *)*((_QWORD *)v13 + 1);
        v21 = *((_QWORD *)v13 + 2);
        if ( (unsigned __int64)v20 < v21 )
          v3 = v21 - (_QWORD)v20;
        memcpy_s(v20, v3, &Source, 0x10uLL);
        *((_QWORD *)v13 + 1) += 16LL;
        v22 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v13 + 1) - *(_QWORD *)v13) >> 4);
      }
      *a2 = v22;
LABEL_28:
      if ( *a2 )
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
      if ( v10 )
        ReleaseSRWLockExclusive(v10);
    }
  }
}
