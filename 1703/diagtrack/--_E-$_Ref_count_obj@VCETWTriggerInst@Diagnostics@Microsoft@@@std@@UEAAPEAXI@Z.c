/*
 * XREFs of ??_E?$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1800229E0
 * Callers:
 *     ?_Delete_this@?$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180022A10 (-_Delete_this@-$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWTriggerInst>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
