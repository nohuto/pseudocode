/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800229A0
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??_ECETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180025CB0 (--_ECETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::CETWTriggerInst *v1; // rcx
  void *(__fastcall *v2)(Microsoft::Diagnostics::CETWTriggerInst *__hidden, unsigned int); // rax

  v1 = (Microsoft::Diagnostics::CETWTriggerInst *)(a1 + 16);
  v2 = **(void *(__fastcall ***)(Microsoft::Diagnostics::CETWTriggerInst *__hidden, unsigned int))v1;
  if ( v2 == Microsoft::Diagnostics::CETWTriggerInst::`vector deleting destructor' )
    return Microsoft::Diagnostics::CETWTriggerInst::`vector deleting destructor'(v1, 0);
  else
    return v2(v1, 0);
}
