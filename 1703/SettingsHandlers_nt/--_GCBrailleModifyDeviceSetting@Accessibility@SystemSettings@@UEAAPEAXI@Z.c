/*
 * XREFs of ??_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18005D740
 * Callers:
 *     ??_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180040640 (--_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18005C0B0 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 */

SystemSettings::Accessibility::CBrailleModifyDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        char a2)
{
  std::wstring::_Tidy((void **)this + 34, 1, 0LL);
  std::wstring::_Tidy((void **)this + 30, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
