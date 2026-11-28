/*
 * XREFs of ?IsGuest@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013890
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800134A0 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     SHTestTokenMembership @ 0x1800D8060 (SHTestTokenMembership.c)
 */

__int64 __fastcall SystemSettings::Environment::IsGuest(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = SHTestTokenMembership(0LL, 0x222u);
  return 0LL;
}
