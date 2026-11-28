/*
 * XREFs of ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800133DC
 * Callers:
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__ @ 0x180045DE0 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_LockScreenSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1LockTdlHelper@@QEAA@XZ @ 0x1802382F0 (--1LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenSingleton::~LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  LockTdlHelper::~LockTdlHelper((SystemSettings::Personalization::LockScreenSingleton *)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
