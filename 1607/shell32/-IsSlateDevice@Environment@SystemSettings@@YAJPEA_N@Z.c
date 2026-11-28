/*
 * XREFs of ?IsSlateDevice@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsSlateDevice(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = PowerDeterminePlatformRole() == PlatformRoleSlate;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
