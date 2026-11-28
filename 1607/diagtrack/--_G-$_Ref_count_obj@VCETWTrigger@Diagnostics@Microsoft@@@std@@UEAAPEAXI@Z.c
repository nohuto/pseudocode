/*
 * XREFs of ??_G?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1800226A0
 * Callers:
 *     ?_Delete_this@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180022660 (-_Delete_this@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
