/*
 * XREFs of ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVStateDef@23@@Z @ 0x1800D1D6C
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D1760 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800D1368 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F7828 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800F79B0 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers(
        Microsoft::Diagnostics::ScenarioStateModelInst *this,
        const struct Microsoft::Diagnostics::StateDef *a2)
{
  __int64 v3; // rbp
  _OWORD *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rsi
  const struct Microsoft::Diagnostics::TimeTriggerDef *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-28h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA80 + 1, 0LL, 0LL) )
  {
    v3 = (__int64)*(&xmmword_18026EA80 + 1);
    v4 = (_OWORD *)((char *)this + 8);
    Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
      (Microsoft::Diagnostics::SettingsManager *)((char *)*(&xmmword_18026EA80 + 1) + 184),
      (const struct _GUID *)((char *)this + 8));
    v5 = *((_QWORD *)a2 + 1);
    v6 = *((_QWORD *)a2 + 2);
    while ( v5 != v6 )
    {
      v7 = *(const struct Microsoft::Diagnostics::TimeTriggerDef **)(*(_QWORD *)v5 + 40LL);
      if ( v7
        && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 32LL))(*(_QWORD *)(*(_QWORD *)v5 + 40LL)) == 1 )
      {
        std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
          &v9,
          v7);
        v8 = v9;
        *(_OWORD *)(v9 + 496) = *v4;
        *(_BYTE *)(v8 + 47) = 0;
        Microsoft::Diagnostics::TimeTriggerScheduler::Schedule((Microsoft::Diagnostics::TimeTriggerScheduler *)(v3 + 184));
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
      v5 += 8LL;
    }
  }
}
