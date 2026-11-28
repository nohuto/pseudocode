/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting__::_1_::dtor$0 @ 0x1801E9732
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCBrailleAddDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F5E7C (--1-$ComPtr@VCBrailleAddDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleAddDeviceSetting>::~ComPtr<SystemSettings::Accessibility::CBrailleAddDeviceSetting>(*(__int64 **)(a2 + 80));
  }
  return result;
}
