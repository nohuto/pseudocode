/*
 * XREFs of ?IsSurfaceHub@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x18009265C (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSurfaceHub(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = IsPPIEdition();
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
