/*
 * XREFs of ??1ITriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C965C
 * Callers:
 *     _Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef_::_1_::dtor$0_0 @ 0x18008F046 (_Microsoft--Diagnostics--CETWTriggerDef--CETWTriggerDef_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITriggerDef::~ITriggerDef(Microsoft::Diagnostics::ITriggerDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
}
