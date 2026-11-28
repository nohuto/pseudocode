/*
 * XREFs of ?IsTouchDevicePresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsTouchDevicePresent(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  char SystemMetrics; // al

  v3 = 0;
  SystemMetrics = GetSystemMetrics(94);
  if ( SystemMetrics < 0 && ((SystemMetrics & 1) != 0 || (SystemMetrics & 2) != 0) )
    v3 = 1;
  *(_BYTE *)this = v3;
  return 0LL;
}
