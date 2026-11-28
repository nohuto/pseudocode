/*
 * XREFs of ?Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18012E110
 * Callers:
 *     ?UpdateInternalTriggers@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVCStateDef@23@@Z @ 0x1801124D8 (-UpdateInternalTriggers@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVCStateDef@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_fee97054ade1ebdcb00527fb3c90b8c6_::operator() @ 0x18012D90C (_lambda_fee97054ade1ebdcb00527fb3c90b8c6_--operator().c)
 *     ?RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DCB8 (-RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTimeTriggerScheduler::Unschedule(
        Microsoft::Diagnostics::CTimeTriggerScheduler *this,
        const struct _GUID *a2)
{
  __int64 *v4; // rsi
  const struct _GUID **v5; // rdi
  __int64 *i; // rbx
  const struct _GUID **v7; // rcx
  __int64 *v8; // rbx
  std::_Ref_count_base **v9; // rsi
  std::_Ref_count_base **v10; // rbx
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]
  const struct _GUID *v14; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::CTimeTriggerScheduler *)((char *)this + 8));
  v4 = (__int64 *)*((_QWORD *)this + 12);
  v5 = (const struct _GUID **)*((_QWORD *)this + 11);
  v14 = a2;
  while ( v5 != (const struct _GUID **)v4 && !lambda_fee97054ade1ebdcb00527fb3c90b8c6_::operator()(&v14, v5) )
    v5 += 2;
  if ( v5 != (const struct _GUID **)v4 )
  {
    for ( i = (__int64 *)(v5 + 2); i != v4; i += 2 )
    {
      if ( !lambda_fee97054ade1ebdcb00527fb3c90b8c6_::operator()(&v14, (const struct _GUID **)i) )
      {
        v7 = v5;
        v5 += 2;
        std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v7, i);
      }
    }
    if ( v5 != (const struct _GUID **)v4 )
    {
      v8 = (__int64 *)*((_QWORD *)this + 12);
      while ( v4 != v8 )
      {
        std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(v5, v4);
        v5 += 2;
        v4 += 2;
      }
      v9 = (std::_Ref_count_base **)*((_QWORD *)this + 12);
      if ( v5 != (const struct _GUID **)v9 )
      {
        v10 = (std::_Ref_count_base **)(v5 + 1);
        do
        {
          if ( *v10 )
            std::_Ref_count_base::_Decref(*v10);
          v10 += 2;
        }
        while ( v10 - 1 != v9 );
      }
      *((_QWORD *)this + 12) = v5;
    }
  }
  Microsoft::Diagnostics::CTimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
