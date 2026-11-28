/*
 * XREFs of ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800F79B0
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVStateDef@23@@Z @ 0x1800D1D6C (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVStateDef@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     _lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator() @ 0x1800F71C4 (_lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_--operator().c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7584 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        const struct _GUID *a2)
{
  __int64 *v4; // rsi
  const struct _GUID **v5; // rdi
  __int64 *i; // rbx
  __int64 *v7; // rbx
  std::_Ref_count_base **v8; // rsi
  std::_Ref_count_base **v9; // rbx
  int v10; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  const struct _GUID *v13; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v4 = (__int64 *)*((_QWORD *)this + 12);
  v5 = (const struct _GUID **)*((_QWORD *)this + 11);
  v13 = a2;
  while ( v5 != (const struct _GUID **)v4 && !lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator()(&v13, v5) )
    v5 += 2;
  if ( v5 != (const struct _GUID **)v4 )
  {
    for ( i = (__int64 *)(v5 + 2); i != v4; i += 2 )
    {
      if ( !lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator()(&v13, (const struct _GUID **)i) )
      {
        std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(v5, i);
        v5 += 2;
      }
    }
    if ( v5 != (const struct _GUID **)v4 )
    {
      v7 = (__int64 *)*((_QWORD *)this + 12);
      while ( v4 != v7 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(v5, v4);
        v5 += 2;
        v4 += 2;
      }
      v8 = (std::_Ref_count_base **)*((_QWORD *)this + 12);
      if ( v5 != (const struct _GUID **)v8 )
      {
        v9 = (std::_Ref_count_base **)(v5 + 1);
        do
        {
          if ( *v9 )
            std::_Ref_count_base::_Decref(*v9);
          v9 += 2;
        }
        while ( v9 - 1 != v8 );
      }
      *((_QWORD *)this + 12) = v5;
    }
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( v12 )
  {
    v10 = _Mtx_unlock(v11);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}
