/*
 * XREFs of ?IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18000D270
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18000D290 (-IsSoftLandingSupported@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSoftLandingAvailable(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = IsSoftLandingSupported();
  return 0LL;
}
