/*
 * XREFs of ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AED50
 * Callers:
 *     ??_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@WMI@EAAPEAXI@Z @ 0x180040FB0 (--_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@WMI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18005C0B0 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7CA4 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDirectAccessMediaItemHandler *__fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this + 200));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
