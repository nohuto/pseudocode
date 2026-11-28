/*
 * XREFs of ?IsRegionCurrentLocationAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsRegionCurrentLocationAvailable(
        SystemSettings::Environment *this,
        bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = (unsigned int)NlsCheckPolicy(L"HideCurrentLocation", 256LL) == 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
