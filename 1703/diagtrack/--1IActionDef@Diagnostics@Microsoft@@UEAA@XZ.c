/*
 * XREFs of ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180133834
 * Callers:
 *     _Microsoft::Diagnostics::CRunExeWithArgsActionDef::CRunExeWithArgsActionDef_::_1_::dtor$0 @ 0x180192A25 (_Microsoft--Diagnostics--CRunExeWithArgsActionDef--CRunExeWithArgsActionDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IActionDef::~IActionDef(Microsoft::Diagnostics::IActionDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 32);
}
