/*
 * XREFs of _SystemSettings::DataModel::CConnectionWcmListener::_CConnectionWcmListener_::_1_::dtor$2 @ 0x18001644F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CConnectionWcmListener::_CConnectionWcmListener_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 192LL));
}
