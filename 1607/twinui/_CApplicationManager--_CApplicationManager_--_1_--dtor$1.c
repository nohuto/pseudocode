/*
 * XREFs of _CApplicationManager::_CApplicationManager_::_1_::dtor$1 @ 0x18028D06E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::_CApplicationManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 96) + 328LL));
}
