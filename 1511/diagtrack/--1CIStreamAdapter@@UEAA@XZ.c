/*
 * XREFs of ??1CIStreamAdapter@@UEAA@XZ @ 0x18008CCF4
 * Callers:
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$2 @ 0x1800E4A8D (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::Execute_::_1_::dtor$4 @ 0x1800E96D8 (_Microsoft--Diagnostics--CGetRegKeyAction--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$2 @ 0x1800ECB32 (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CIStreamAdapter::~CIStreamAdapter(CIStreamAdapter *this)
{
  *(_QWORD *)this = &CIStreamAdapter::`vftable';
}
