/*
 * XREFs of ??1invalid_operation@pplx@@UEAA@XZ @ 0x1801114E0
 * Callers:
 *     ??_Ginvalid_operation@pplx@@UEAAPEAXI@Z @ 0x180112B10 (--_Ginvalid_operation@pplx@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall pplx::invalid_operation::~invalid_operation(pplx::invalid_operation *this)
{
  *(_QWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::_Tidy((_QWORD *)this + 3, 1, 0LL);
  exception::~exception(this);
}
