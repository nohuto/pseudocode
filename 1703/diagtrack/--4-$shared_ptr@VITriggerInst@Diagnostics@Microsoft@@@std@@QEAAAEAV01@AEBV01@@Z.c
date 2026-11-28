/*
 * XREFs of ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CA8D8
 * Callers:
 *     ?TryImpersonateFromTriggers@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088998 (-TryImpersonateFromTriggers@CStartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVCScenar.c)
 *     ?ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180111F9C (-ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV-$sha.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800CA884 (--0-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 *__fastcall std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r8
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::shared_ptr<Microsoft::Diagnostics::ITriggerInst>(v8, a2);
  v4 = v3[1];
  v3[1] = a1[1];
  a1[1] = v4;
  v5 = *v3;
  *v3 = *a1;
  v6 = v8[1];
  *a1 = v5;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
