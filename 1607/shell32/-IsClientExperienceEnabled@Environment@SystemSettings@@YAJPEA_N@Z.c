/*
 * XREFs of ?IsClientExperienceEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180534870
 * Callers:
 *     <none>
 * Callees:
 *     ?IsClientExperienceEnabled@@YA_NXZ @ 0x180465264 (-IsClientExperienceEnabled@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsClientExperienceEnabled(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = IsClientExperienceEnabled() != 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
