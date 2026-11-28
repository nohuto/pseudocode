/*
 * XREFs of _SystemSettings::Taskbar::TaskbarSettingsSingleton::_TaskbarSettingsSingleton_::_1_::dtor$2 @ 0x180014809
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::_TaskbarSettingsSingleton_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(*(_QWORD *)(a2 + 64) + 248LL);
}
