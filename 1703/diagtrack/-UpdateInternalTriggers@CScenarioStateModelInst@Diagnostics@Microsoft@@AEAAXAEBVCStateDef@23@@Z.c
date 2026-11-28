/*
 * XREFs of ?UpdateInternalTriggers@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVCStateDef@23@@Z @ 0x1801124D8
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180111F9C (-ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV-$sha.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@VCTimeTriggerInst@Diagnostics@Microsoft@@AEBVCTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVCTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180111C88 (--$make_shared@VCTimeTriggerInst@Diagnostics@Microsoft@@AEBVCTimeTriggerDef@23@@std@@YA-AV-$shar.c)
 *     ?Schedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18012DF88 (-Schedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VCTimeTriggerInst.c)
 *     ?Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18012E110 (-Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioStateModelInst::UpdateInternalTriggers(
        Microsoft::Diagnostics::CScenarioStateModelInst *this,
        const struct Microsoft::Diagnostics::CStateDef *a2)
{
  __int64 v3; // rbp
  _OWORD *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdi
  const struct Microsoft::Diagnostics::CTimeTriggerDef *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-28h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4B0 + 1, 0LL, 0LL) )
  {
    v3 = (__int64)*(&xmmword_18024C4B0 + 1);
    v4 = (_OWORD *)((char *)this + 8);
    Microsoft::Diagnostics::CTimeTriggerScheduler::Unschedule(
      (Microsoft::Diagnostics::CSettingsManager *)((char *)*(&xmmword_18024C4B0 + 1) + 104),
      (const struct _GUID *)((char *)this + 8));
    v5 = *((_QWORD *)a2 + 1);
    v6 = *((_QWORD *)a2 + 2);
    while ( v5 != v6 )
    {
      v7 = *(const struct Microsoft::Diagnostics::CTimeTriggerDef **)(*(_QWORD *)v5 + 40LL);
      if ( v7
        && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 32LL))(*(_QWORD *)(*(_QWORD *)v5 + 40LL)) == 1 )
      {
        std::make_shared<Microsoft::Diagnostics::CTimeTriggerInst,Microsoft::Diagnostics::CTimeTriggerDef const &>(
          &v9,
          v7);
        v8 = v9;
        *(_OWORD *)(v9 + 544) = *v4;
        *(_BYTE *)(v8 + 72) = 0;
        Microsoft::Diagnostics::CTimeTriggerScheduler::Schedule((Microsoft::Diagnostics::CTimeTriggerScheduler *)(v3 + 104));
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
      v5 += 8LL;
    }
  }
}
