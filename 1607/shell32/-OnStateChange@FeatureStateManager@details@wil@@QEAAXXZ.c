/*
 * XREFs of ?OnStateChange@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1802AD050
 * Callers:
 *     _lambda_eda6a31db67e6826b26d178cde5636b5_::_lambda_invoker_cdecl_ @ 0x1802AA9B0 (_lambda_eda6a31db67e6826b26d178cde5636b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1802AE364 (-lock@critical_section@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

void __fastcall wil::details::FeatureStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  void (__fastcall *v4)(__int64); // rbp
  __int64 v5; // r14
  _QWORD *Ptr; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp+10h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    wil::srwlock::lock_shared(this + 4, &SRWLock);
    v2 = (unsigned __int64)((char *)this[14].Ptr - (char *)this[13].Ptr) >> 4;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    v3 = 0LL;
    while ( v3 < v2 )
    {
      v4 = 0LL;
      v5 = 0LL;
      wil::critical_section::lock(&this[5], &lpCriticalSection);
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
            goto LABEL_11;
        }
        v8 = 2 * v3++;
        v5 = Ptr[v8 + 1];
        v4 = (void (__fastcall *)(__int64))Ptr[v8];
      }
LABEL_11:
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( v4 )
        v4(v5);
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
    }
  }
}
