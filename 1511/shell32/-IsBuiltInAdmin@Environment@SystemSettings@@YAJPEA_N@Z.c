/*
 * XREFs of ?IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013710
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800134A0 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x180013734 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsBuiltInAdmin(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = (unsigned int)SHIsCurrentAccountBuiltInAdmin() != 0;
  return 0LL;
}
