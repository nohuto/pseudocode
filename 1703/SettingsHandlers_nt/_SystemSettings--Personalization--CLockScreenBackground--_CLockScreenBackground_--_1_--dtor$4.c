/*
 * XREFs of _SystemSettings::Personalization::CLockScreenBackground::_CLockScreenBackground_::_1_::dtor$4 @ 0x180181FDD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CLockScreenBackground::_CLockScreenBackground_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 304LL));
}
