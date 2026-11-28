/*
 * XREFs of ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180085160
 * Callers:
 *     ??_ECActivationStateSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z @ 0x18003D350 (--_ECActivationStateSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180013ADC (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x18008F1A0 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18021E2F4 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@.c)
 */

SystemSettings::DataModel::CActivationStateSingleton *__fastcall SystemSettings::DataModel::CActivationStateSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        char a2)
{
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 1992);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 1984);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this + 40);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
