/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C961C
 * Callers:
 *     _Microsoft::Diagnostics::CETWForwarder::CETWForwarder_::_1_::dtor$0 @ 0x18008B4CC (_Microsoft--Diagnostics--CETWForwarder--CETWForwarder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(Microsoft::Diagnostics::IForwarder *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 16);
}
