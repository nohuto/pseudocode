/*
 * XREFs of ?Clone@CETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180156ED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBVCETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180156E60 (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA-AV-$unique_ptr@VCETWTrigg.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTriggerDef *__fastcall Microsoft::Diagnostics::CETWTriggerDef::Clone(
        const struct Microsoft::Diagnostics::CETWTriggerDef *a1,
        Microsoft::Diagnostics::CETWTriggerDef *a2)
{
  Microsoft::Diagnostics::CETWTriggerDef **v3; // rax
  Microsoft::Diagnostics::CETWTriggerDef *v4; // rcx
  Microsoft::Diagnostics::CETWTriggerDef *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v3 = std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,Microsoft::Diagnostics::CETWTriggerDef const &>(&v6, a1);
  v4 = *v3;
  *v3 = 0LL;
  *(_QWORD *)a2 = v4;
  if ( v6 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::CETWTriggerDef *, __int64))v6)(v6, 1LL);
  return a2;
}
