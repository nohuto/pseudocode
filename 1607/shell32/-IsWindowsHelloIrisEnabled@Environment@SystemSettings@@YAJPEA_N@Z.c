/*
 * XREFs of ?IsWindowsHelloIrisEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18054A030
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsWindowsHelloIrisEnabled(SystemSettings::Environment *this, bool *a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  v4 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\TestHooks",
         L"AllowIris",
         &v4) >= 0 )
    *(_BYTE *)this = v4 != 0;
  return 0LL;
}
