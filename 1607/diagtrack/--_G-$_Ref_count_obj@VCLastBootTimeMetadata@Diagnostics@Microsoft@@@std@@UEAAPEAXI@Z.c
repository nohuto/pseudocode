/*
 * XREFs of ??_G?$_Ref_count_obj@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180005DC0
 * Callers:
 *     ?_Delete_this@?$_Ref_count_obj@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180005D80 (-_Delete_this@-$_Ref_count_obj@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?_Delete_this@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180007610 (-_Delete_this@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CLastBootTimeMetadata>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
