/*
 * XREFs of ?Release@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAKXZ @ 0x180110FC0
 * Callers:
 *     ?Release@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@W7EAAKXZ @ 0x180041A50 (-Release@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::Release(
        volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingsDatabase>::Release(this);
}
