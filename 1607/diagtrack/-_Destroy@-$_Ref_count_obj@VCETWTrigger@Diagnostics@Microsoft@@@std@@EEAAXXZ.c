/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800226E0
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000A4E0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180023900 (--_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::CETWTrigger *v1; // rcx
  void *(__fastcall *v2)(Microsoft::Diagnostics::CETWTrigger *__hidden, unsigned int); // rax

  v1 = (Microsoft::Diagnostics::CETWTrigger *)(a1 + 16);
  v2 = **(void *(__fastcall ***)(Microsoft::Diagnostics::CETWTrigger *__hidden, unsigned int))v1;
  if ( v2 == Microsoft::Diagnostics::CETWTrigger::`vector deleting destructor' )
    return Microsoft::Diagnostics::CETWTrigger::`vector deleting destructor'(v1, 0);
  else
    return v2(v1, 0);
}
