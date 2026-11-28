/*
 * XREFs of ?OnStateChange@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1803FC2E0
 * Callers:
 *     _lambda_eda6a31db67e6826b26d178cde5636b5_::_lambda_invoker_cdecl_ @ 0x1803FB150 (_lambda_eda6a31db67e6826b26d178cde5636b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180270ED4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 */

void __fastcall wil::details::FeatureStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  void (__fastcall *v4)(__int64); // rbp
  __int64 v5; // r14
  _QWORD *Ptr; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+68h] [rbp+10h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 4, &SRWLock);
    v2 = (unsigned __int64)((char *)this[14].Ptr - (char *)this[13].Ptr) >> 4;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
    v3 = 0LL;
    while ( v3 < v2 )
    {
      v4 = 0LL;
      v5 = 0LL;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&this[5], (__int64)&v10);
      wil::srwlock::lock_exclusive(this + 4, &SRWLock);
      if ( v3 < v2 )
      {
        Ptr = this[13].Ptr;
        v7 = &Ptr[2 * v3];
        while ( !*v7 )
        {
          ++v3;
          v7 += 2;
          if ( v3 >= v2 )
            goto LABEL_9;
        }
        v8 = 2 * v3++;
        v5 = Ptr[v8 + 1];
        v4 = (void (__fastcall *)(__int64))Ptr[v8];
      }
LABEL_9:
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( v4 )
        v4(v5);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v10);
    }
  }
}
