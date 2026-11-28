/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180100CD4
 * Callers:
 *     _Microsoft::Diagnostics::CETWForwarder::CETWForwarder_::_1_::dtor$0 @ 0x18005369F (_Microsoft--Diagnostics--CETWForwarder--CETWForwarder_--_1_--dtor$0.c)
 *     ??_GCETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100D00 (--_GCETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GIForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100DC0 (--_GIForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(Microsoft::Diagnostics::IForwarder *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy((_QWORD *)this + 2, 1, 0LL);
}
