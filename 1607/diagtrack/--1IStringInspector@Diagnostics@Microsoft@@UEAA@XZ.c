/*
 * XREFs of ??1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800530C0
 * Callers:
 *     _Microsoft::Diagnostics::CLikeInspector::CLikeInspector_::_1_::dtor$0 @ 0x180117F12 (_Microsoft--Diagnostics--CLikeInspector--CLikeInspector_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegexInspector::CRegexInspector_::_1_::dtor$0 @ 0x180117F66 (_Microsoft--Diagnostics--CRegexInspector--CRegexInspector_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CEqualInspector::CEqualInspector_::_1_::dtor$0 @ 0x18013844E (_Microsoft--Diagnostics--CEqualInspector--CEqualInspector_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStringInspector::~IStringInspector(
        Microsoft::Diagnostics::IStringInspector *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
