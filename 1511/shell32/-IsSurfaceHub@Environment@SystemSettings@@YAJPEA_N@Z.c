/*
 * XREFs of ?IsSurfaceHub@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800459E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x18004581C (-IsPPIEdition@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSurfaceHub(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = (unsigned int)IsPPIEdition() != 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
