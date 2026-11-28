/*
 * XREFs of ?IsSafeMode@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800136E0
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800134A0 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsSafeMode(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = GetSystemMetrics(67) != 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
