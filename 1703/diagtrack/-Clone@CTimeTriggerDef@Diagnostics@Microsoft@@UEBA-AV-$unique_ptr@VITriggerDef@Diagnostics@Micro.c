/*
 * XREFs of ?Clone@CTimeTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18015DB60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA?AV?$unique_ptr@VCTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBVCTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18015D928 (--$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA-AV-$unique_ptr@VCTimeTri.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CTimeTriggerDef::Clone(
        const struct Microsoft::Diagnostics::CTimeTriggerDef *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF

  v6 = (void (__fastcall ***)(_QWORD, __int64))a2;
  v3 = std::make_unique<Microsoft::Diagnostics::CTimeTriggerDef,Microsoft::Diagnostics::CTimeTriggerDef const &>(
         &v6,
         a1);
  v4 = *v3;
  *v3 = 0LL;
  *a2 = v4;
  if ( v6 )
    (**v6)(v6, 1LL);
  return a2;
}
