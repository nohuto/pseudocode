/*
 * XREFs of _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x1801F5026
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 120LL));
}
