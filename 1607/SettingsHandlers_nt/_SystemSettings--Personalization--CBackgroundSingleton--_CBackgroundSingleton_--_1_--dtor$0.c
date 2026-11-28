/*
 * XREFs of _SystemSettings::Personalization::CBackgroundSingleton::_CBackgroundSingleton_::_1_::dtor$0 @ 0x180015E6D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::_CBackgroundSingleton_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::~CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>(*(_QWORD *)(a2 + 64));
}
