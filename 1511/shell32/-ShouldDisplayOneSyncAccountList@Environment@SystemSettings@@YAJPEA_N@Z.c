/*
 * XREFs of ?ShouldDisplayOneSyncAccountList@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18000CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOneSyncAccountListEnabled@@YA_NXZ @ 0x18000CAF0 (-IsOneSyncAccountListEnabled@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::ShouldDisplayOneSyncAccountList(
        SystemSettings::Environment *this,
        bool *a2)
{
  *(_BYTE *)this = IsOneSyncAccountListEnabled();
  return 0LL;
}
