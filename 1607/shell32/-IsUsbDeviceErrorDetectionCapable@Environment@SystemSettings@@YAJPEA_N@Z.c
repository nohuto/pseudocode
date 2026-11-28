/*
 * XREFs of ?IsUsbDeviceErrorDetectionCapable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18054CBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z @ 0x18054CBE8 (-IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsUsbDeviceErrorDetectionCapable(
        SystemSettings::Environment *this,
        bool *a2,
        const unsigned __int16 *a3)
{
  *(_BYTE *)this = !SystemSettings::Environment::IsUsbSettingPresent(
                      L"Software\\Microsoft\\Shell\\USB",
                      L"HideUsbErrorNotifyOptionUI",
                      a3);
  return 0LL;
}
