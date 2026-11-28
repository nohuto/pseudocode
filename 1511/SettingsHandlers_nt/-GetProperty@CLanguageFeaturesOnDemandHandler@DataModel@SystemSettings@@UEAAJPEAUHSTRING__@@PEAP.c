/*
 * XREFs of ?GetProperty@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180146B30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetProperty(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  wchar_t **v3; // rdi

  *a3 = 0LL;
  v3 = &off_1802E0110;
  do
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)*v3, (const unsigned __int16 *)a3) )
      break;
    v3 += 2;
  }
  while ( v3 != (wchar_t **)&LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::`vftable' );
  if ( v3 == (wchar_t **)&LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::`vftable' )
    return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  else
    return ((__int64 (__fastcall *)(char *, struct IInspectable **))v3[1])((char *)this - 32, a3);
}
