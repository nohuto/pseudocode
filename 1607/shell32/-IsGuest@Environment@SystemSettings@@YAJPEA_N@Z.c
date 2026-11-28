/*
 * XREFs of ?IsGuest@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180025710
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180027050 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     SHTestTokenMembership @ 0x18008E4A0 (SHTestTokenMembership.c)
 */

__int64 __fastcall SystemSettings::Environment::IsGuest(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = SHTestTokenMembership(0LL, 0x222u);
  return 0LL;
}
