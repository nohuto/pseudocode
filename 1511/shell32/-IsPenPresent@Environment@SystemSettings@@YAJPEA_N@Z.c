/*
 * XREFs of ?IsPenPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18001BEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsPenPresent(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = (GetSystemMetrics(94) & 0xC) != 0;
  return 0LL;
}
