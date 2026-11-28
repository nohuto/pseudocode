/*
 * XREFs of ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1802ACFAC
 * Callers:
 *     _lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_ @ 0x1802AA9A0 (_lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState@12@@Z @ 0x18003EC08 (-SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState.c)
 */

void __fastcall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  volatile signed __int32 **Ptr; // r11
  __int64 v3; // rdi
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  __int64 v6; // r11
  RTL_SRWLOCK *v7; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  if ( LOBYTE(this->Ptr) )
  {
    wil::srwlock::lock_exclusive(this + 1, &SRWLock);
    Ptr = (volatile signed __int32 **)this[9].Ptr;
    v3 = 0LL;
    v4 = (unsigned __int64)((char *)this[10].Ptr - (char *)Ptr) >> 3;
    v5 = (8 * v4 + 7) >> 3;
    if ( Ptr > &Ptr[v4] )
      v5 = 0LL;
    if ( v5 )
    {
      do
      {
        wil::details::SetEnabledStateProperty(*Ptr, 0);
        ++v3;
        Ptr = (volatile signed __int32 **)(v6 + 8);
      }
      while ( v3 != v5 );
    }
    v7 = SRWLock;
    this[10].Ptr = this[9].Ptr;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
  }
}
