/*
 * XREFs of ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x1800451D8
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800464C0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_ @ 0x18010BE30 (_lambda_152aa9d2a3a0648fa2fa7fcef514b376_--_lambda_invoker_cdecl_.c)
 *     _lambda_74900582371bb26b135d7f7a3ba0da76_::_lambda_invoker_cdecl_ @ 0x18010BEC0 (_lambda_74900582371bb26b135d7f7a3ba0da76_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details_abi::SubscriptionList::OnSignaled(_RTL_CRITICAL_SECTION *this, RTL_SRWLOCK *a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r15
  void (__fastcall *v8)(__int64); // r14
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  WORD *v10; // rax

  AcquireSRWLockShared(a2);
  v4 = (*(_QWORD *)&this[1].LockCount - (unsigned __int64)this[1].DebugInfo) >> 4;
  if ( a2 )
    ReleaseSRWLockShared(a2);
  v6 = 0LL;
  while ( v6 < v4 )
  {
    v8 = 0LL;
    v7 = 0LL;
    EnterCriticalSection(this);
    AcquireSRWLockExclusive(a2);
    if ( v6 < v4 )
    {
      DebugInfo = this[1].DebugInfo;
      v10 = &DebugInfo->Type + 8 * v6;
      while ( !*(_QWORD *)v10 )
      {
        ++v6;
        v10 += 8;
        if ( v6 >= v4 )
          goto LABEL_14;
      }
      v5 = 2 * v6++;
      v7 = *((_QWORD *)&DebugInfo->CriticalSection + v5);
      v8 = (void (__fastcall *)(__int64))*((_QWORD *)&DebugInfo->Type + v5);
    }
LABEL_14:
    if ( a2 )
      ReleaseSRWLockExclusive(a2);
    if ( v8 )
      v8(v7);
    if ( this )
      LeaveCriticalSection(this);
  }
}
