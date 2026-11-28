/*
 * XREFs of ??_E?$_Ref_count_obj@VCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180107090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
