/*
 * XREFs of ??_E?$_Ref_count_obj@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1800E0290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
