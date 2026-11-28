/*
 * XREFs of ?IsSystemSettingsEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549D20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSystemSettingsEnabled@@YA_NXZ @ 0x1804652C4 (-IsSystemSettingsEnabled@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSystemSettingsEnabled(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = IsSystemSettingsEnabled();
  return 0LL;
}
