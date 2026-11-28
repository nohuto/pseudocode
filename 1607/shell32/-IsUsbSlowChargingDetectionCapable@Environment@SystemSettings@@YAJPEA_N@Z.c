/*
 * XREFs of ?IsUsbSlowChargingDetectionCapable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18054CD60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUfxPresent@Environment@SystemSettings@@YA_NXZ @ 0x18054CB5C (-IsUfxPresent@Environment@SystemSettings@@YA_NXZ.c)
 *     ?IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z @ 0x18054CBE8 (-IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsUsbSlowChargingDetectionCapable(
        SystemSettings::Environment *this,
        bool *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v4; // r8
  SystemSettings::Environment *v5; // rcx

  *(_BYTE *)this = !SystemSettings::Environment::IsUsbSettingPresent(
                      L"Software\\Microsoft\\Shell\\USB",
                      L"HideWeakChargerNotifyOptionUI",
                      a3)
                && (SystemSettings::Environment::IsUsbSettingPresent(
                      L"SYSTEM\\CurrentControlSet\\Control\\USB",
                      L"UcmIsPresent",
                      v4)
                 || SystemSettings::Environment::IsUfxPresent(v5));
  return 0LL;
}
