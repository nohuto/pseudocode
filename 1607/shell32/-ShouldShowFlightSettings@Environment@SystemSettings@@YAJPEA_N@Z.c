/*
 * XREFs of ?ShouldShowFlightSettings@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800269C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::ShouldShowFlightSettings(SystemSettings::Environment *this, bool *a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\WindowsSelfhost\\UI\\Visibility", L"HideInsiderPage", &v4);
  result = 0LL;
  *(_BYTE *)this = v4 - 1 > 1;
  return result;
}
