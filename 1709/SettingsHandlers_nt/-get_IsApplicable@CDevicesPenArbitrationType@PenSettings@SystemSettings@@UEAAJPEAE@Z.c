/*
 * XREFs of ?get_IsApplicable@CDevicesPenArbitrationType@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x180191640
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18006F750 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenArbitrationType::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenArbitrationType *this,
        bool *a2,
        __int64 a3,
        unsigned int a4)
{
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  *a2 = 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Pen",
              (const WCHAR *)L"HideSPTSettings",
              a4,
              &v6) >= 0 )
    *a2 = v6 == 0;
  return 0LL;
}
