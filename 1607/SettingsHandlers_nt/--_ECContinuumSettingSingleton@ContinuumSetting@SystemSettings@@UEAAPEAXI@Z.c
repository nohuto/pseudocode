/*
 * XREFs of ??_ECContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18022A6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180229F9C (--1-$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSe.c)
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ @ 0x18022EDD4 (-_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ.c)
 */

SystemSettings::ContinuumSetting::CContinuumSettingSingleton *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::~CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
