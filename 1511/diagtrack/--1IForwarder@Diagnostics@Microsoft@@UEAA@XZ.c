/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DEDC4
 * Callers:
 *     _Microsoft::Diagnostics::CETWForwarder::CETWForwarder_::_1_::dtor$0 @ 0x180092A87 (_Microsoft--Diagnostics--CETWForwarder--CETWForwarder_--_1_--dtor$0.c)
 *     ??_GIForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DEDF0 (--_GIForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(void **this)
{
  *this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy(this + 2, 1, 0LL);
}
