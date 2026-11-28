/*
 * XREFs of _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::_CBatterySaverUsageDataSingleton_::_1_::dtor$1 @ 0x180015A46
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::_CBatterySaverUsageDataSingleton_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  pplx::details::critical_section_impl::~critical_section_impl((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 168LL));
}
