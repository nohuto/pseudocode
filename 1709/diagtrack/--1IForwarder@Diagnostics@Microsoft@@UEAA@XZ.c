/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180133EC8
 * Callers:
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$0 @ 0x180133D2E (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(Microsoft::Diagnostics::IForwarder *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
